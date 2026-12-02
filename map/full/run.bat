@echo off
set "ROOT=%~dp0..\.."
cd /d "%ROOT%"
benchmark_runner.exe --benchmark_filter="^(RG::K::Map|std::unordered_map|std::map|boost::unordered_map|eastl::hash_map)/" --benchmark_format=json --benchmark_out=map\full\result.json --benchmark_min_time=0.5s --benchmark_repetitions=10
python gen_chart.py map/full/result.json map/full/result.md map/full/chart.svg "RG::K::Map Benchmark"
