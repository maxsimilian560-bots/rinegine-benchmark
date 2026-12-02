#!/usr/bin/env bash
# Сборка benchmark_runner: WIP std-free ядро Rinegine (RG_WIP) +
# Google Benchmark + boost + EASTL. Зависимости: bash setup_deps.sh.
# Сборка строго последовательная (машина 1 ядро / ~2 GB RAM).
set -euo pipefail
cd "$(dirname "$0")"

CXX="${CXX:-clang++}"
RINEGINE="${RINEGINE:-../Rinegine}"
FLAGS="-O3 -march=native -std=c++23 -Wall -Wextra -Wno-unused-parameter"

# ── Include/lib пути: vendor (без sudo) или системные ─────────
INC="-I$RINEGINE -Ivendor/EASTL/include -Ivendor/EASTL/include/Common"
LIBS="-lpthread -ldl"
RPATH=""
if [ -d vendor/boost/usr/include ]; then
  INC="$INC -Ivendor/boost/usr/include"
else
  INC="$INC -I/usr/include"
fi
if [ -d vendor/benchmark/usr/include ]; then
  INC="$INC -Ivendor/benchmark/usr/include"
  LIBS="$LIBS -Lvendor/benchmark/usr/lib -lbenchmark"
  RPATH="-Wl,-rpath,$PWD/vendor/benchmark/usr/lib"
else
  LIBS="$LIBS -lbenchmark"
fi

mkdir -p build

# ── WIP-ядро: release-библиотека с теми же -O3 -march=native ──
# (тестовая librg-wip-kernel.a собрана с -O2 -DRG_DEBUG — для
# честного сравнения ядро компилируется здесь с флагами бенчмарка)
if [ ! -f build/librg-kernel-bench.a ]; then
  echo "[kernel] сборка WIP-ядра (-O3 -march=native, путь -S)"
  "$CXX" -std=c++23 -O3 -march=native -I"$RINEGINE" \
    -S "$RINEGINE/modules-wip/Kernel/Kernel.cpp" -o build/kernel.s
  "$CXX" -c build/kernel.s -o build/kernel.o
  ar rcs build/librg-kernel-bench.a build/kernel.o
fi
LIBS="-Lbuild -lrg-kernel-bench $LIBS"

# ── EASTL: статическая библиотека из исходников ───────────────
if [ ! -f build/libEASTL.a ]; then
  echo "[eastl] сборка libEASTL.a"
  EASTL_SRC="allocator_eastl assert atomic fixed_pool hashtable intrusive_list numeric_limits red_black_tree string thread_support"
  for s in $EASTL_SRC; do
    "$CXX" $FLAGS -DEASTL_DEBUG=0 -Ivendor/EASTL/include -Ivendor/EASTL/include/Common \
      -c "vendor/EASTL/source/$s.cpp" -o "build/eastl_$s.o"
  done
  ar rcs build/libEASTL.a build/eastl_*.o
fi
LIBS="$LIBS -Lbuild -lEASTL"

# ── benchmark.cpp: путь -S → ассемблирование → линковка ───────
# (тот же путь компиляции, что и у WIP-ядра — LinkTest asm-метки)
echo "[bench] компиляция benchmark.cpp (-S)"
"$CXX" $FLAGS -DRG_WIP -DEASTL_DEBUG=0 $INC -S benchmark.cpp -o build/benchmark.s
"$CXX" -c build/benchmark.s -o build/benchmark.o
echo "[bench] линковка benchmark_runner"
"$CXX" build/benchmark.o $LIBS $RPATH -o benchmark_runner
echo "✓ benchmark_runner собран"