@echo off
set "ROOT=%~dp0..\.."
cd /d "%ROOT%"
benchmark_runner.exe --benchmark_filter="^(RG::K::Map|std::unordered_map|std::map|boost::unordered_map|eastl::hash_map)/" --benchmark_format=json --benchmark_out=map\fast\result.json
python gen_chart.py map/fast/result.json map/fast/result.md map/fast/chart.svg "RG::K::Map Benchmark"
