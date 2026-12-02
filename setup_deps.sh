#!/usr/bin/env bash
# Вендоринг зависимостей БЕЗ sudo: boost + google-benchmark из пакетов Arch
# (распаковка в vendor/), EASTL + EABase из git (как в CI benchmark.yml).
# Использование: bash setup_deps.sh
set -euo pipefail
cd "$(dirname "$0")"
mkdir -p vendor

MIRROR="${ARCH_MIRROR:-https://fastly.mirror.pkgbuild.com}"

fetch_pkg() { # name subdir
  local name=$1 dir=$2
  if [ -d "vendor/$dir/usr/include" ]; then
    echo "✓ $name уже распакован (vendor/$dir)"
    return 0
  fi
  local url
  url=$(pacman -Sp "$name" 2>/dev/null | head -1) || true
  if [ -z "$url" ]; then
    url="$MIRROR/extra/os/x86_64/$(pacman -Sp "$name" 2>/dev/null | head -1 | xargs -r basename)"
  fi
  [ -n "$url" ] || { echo "✗ не найти URL пакета $name" >&2; return 1; }
  echo "↓ $name: $url"
  local tmp="vendor/$name.pkg.tar.zst"
  curl -fL --retry 3 -o "$tmp" "$url"
  mkdir -p "vendor/$dir"
  tar --zstd -xf "$tmp" -C "vendor/$dir"
  rm -f "$tmp"
  echo "✓ $name → vendor/$dir"
}

fetch_pkg boost boost
fetch_pkg benchmark benchmark

if [ ! -d vendor/EASTL/include/EASTL ]; then
  echo "↓ EASTL + EABase (git, depth 1)"
  git clone --depth 1 https://github.com/electronicarts/EASTL.git vendor/EASTL
  git clone --depth 1 https://github.com/electronicarts/EABase.git vendor/EABase
  mkdir -p vendor/EASTL/include/Common
  cp -r vendor/EABase/include/Common/EABase vendor/EASTL/include/Common/
  echo "✓ EASTL → vendor/EASTL"
else
  echo "✓ EASTL уже на месте"
fi

echo "Готово. Зависимости: vendor/{boost,benchmark,EASTL}"