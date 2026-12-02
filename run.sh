#!/usr/bin/env bash
# Полный прогон всех секций: fast + full, последовательно (1 ядро).
set -e

cyan='\033[0;36m'
green='\033[0;32m'
bold='\033[1m'
reset='\033[0m'
bg='\033[48;5;26m'
orange='\033[1;38;5;208;48;5;26m'
dcyan='\033[1;38;5;46;48;5;26m'

banner() {
  local name="$1"
  local width=50
  local padding=$(( (width - ${#name} - 4) / 2 ))
  local line pad
  line=$(printf '=%.0s' $(seq 1 $width))
  pad=$(printf ' %.0s' $(seq 1 $padding))
  echo "${bg}"
  echo "${bold}${orange}${line}${bg}"
  echo "${bold}${orange}|${bg}${pad}${dcyan}${bold} ${name} ${bg}${pad}${bold}${orange}>${bg}"
  echo "${bold}${orange}${line}${reset}"
}

start_time=$(date +%s)

for section in list allocator string array map pointer; do
  banner "⚡ FAST ${section} Benchmark"
  bash "./$section/fast/run.sh"
  echo
  banner "🚀 FULL ${section} Benchmark"
  bash "./$section/full/run.sh"
  echo
done

end_time=$(date +%s)
elapsed=$(( end_time - start_time ))

echo "${reset}"
echo "${bold}${green}✓ All benchmarks completed in ${elapsed}s${reset}"
echo