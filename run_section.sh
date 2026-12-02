#!/usr/bin/env bash
# Общий раннер секции: run_section.sh <section> <fast|full>
# Вызывается обёртками <section>/<mode>/run.sh из корня репозитория.
set -euo pipefail
cd "$(dirname "$0")"
SECTION="${1:?section}"; MODE="${2:?fast|full}"

case "$SECTION" in
  list)      FILTER='^(RG::K::LIST|std::list|std::forward_list|boost::list|eastl::list)/';;
  allocator) FILTER='^(RG::K::Allocator|::operator new|malloc|boost::pool|eastl::allocator)/';;
  string)    FILTER='^(RG::K::String|std::string|boost::string|eastl::string)/';;
  array)     FILTER='^(RG::K::Array|std::vector|boost::vector|eastl::vector)/';;
  map)       FILTER='^(RG::K::Map|std::unordered_map|std::map|boost::unordered_map|eastl::hash_map)/';;
  pointer)   FILTER='^(RG::K::UniquePtr|std::unique_ptr|eastl::unique_ptr|RG::K::SharedPtr|std::shared_ptr|boost::shared_ptr|eastl::shared_ptr)/';;
  *) echo "неизвестная секция: $SECTION" >&2; exit 1;;
esac
case "$SECTION" in
  list)      TITLE="RG::K::LIST Benchmark";;
  allocator) TITLE="RG::K::Allocator Benchmark";;
  string)    TITLE="RG::K::String Benchmark";;
  array)     TITLE="RG::K::Array Benchmark";;
  map)       TITLE="RG::K::Map Benchmark";;
  pointer)   TITLE="RG::K::UniquePtr / SharedPtr Benchmark";;
esac

OUT="$SECTION/$MODE"
mkdir -p "$OUT"
[ -x ./benchmark_runner ] || { echo "✗ нет ./benchmark_runner — сначала bash build.sh" >&2; exit 1; }

if [ "$MODE" = full ]; then
  echo "[1/3] Подготовка системы (по возможности)"
  if sudo -n true 2>/dev/null; then
    sync
    echo 3 | sudo tee /proc/sys/vm/drop_caches >/dev/null 2>&1 || echo "    ⚠ Нет прав на drop_caches"
    echo never | sudo tee /sys/kernel/mm/transparent_hugepage/enabled >/dev/null 2>&1 || echo "    ⚠ Нет прав на THP"
    PREFIX=(sudo nice -n -20 taskset -c 0)
    echo "[2/3] nice -20, taskset -c 0, 10 репетиций, 0.5s"
  else
    echo "    ⚠ Нет sudo — без drop_caches/THP/nice -20; только taskset -c 0"
    PREFIX=(taskset -c 0)
    echo "[2/3] taskset -c 0, 10 репетиций, 0.5s"
  fi
  "${PREFIX[@]}" ./benchmark_runner \
    --benchmark_filter="$FILTER" \
    --benchmark_format=json \
    --benchmark_out="$OUT/result.json" \
    --benchmark_min_time=0.5s \
    --benchmark_repetitions=10
else
  echo "[1/2] Быстрый прогон секции $SECTION"
  ./benchmark_runner \
    --benchmark_filter="$FILTER" \
    --benchmark_format=json \
    --benchmark_out="$OUT/result.json"
fi

echo "[gen] gen_chart.py"
python3 gen_chart.py "$OUT/result.json" "$OUT/result.md" "$OUT/chart.svg" "$TITLE"

if [ "$MODE" = full ]; then
  echo ""
  echo "Results ($SECTION/full, average of replicates)"
  python3 - "$OUT/result.json" <<'PYEOF'
import json, statistics, sys
from collections import defaultdict
with open(sys.argv[1]) as f:
    data = json.load(f)
groups = defaultdict(list)
for b in data['benchmarks']:
    if b.get('run_type') == 'aggregate':
        continue
    groups[b['name']].append(b['real_time'] / 1e6)
for name in sorted(groups):
    vals = groups[name]
    avg = statistics.mean(vals)
    med = statistics.median(vals)
    sd = statistics.stdev(vals) if len(vals) > 1 else 0
    cv = (sd / avg * 100) if avg > 0 else 0
    print(f'{name:45s} avg={avg:9.2f} ms  med={med:9.2f} ms  σ={sd:.2f}  CV={cv:.1f}%  ({len(vals)} runs)')
PYEOF
fi