@echo off
set "ROOT=%~dp0..\.."
cd /d "%ROOT%"
benchmark_runner.exe --benchmark_filter="^(RG::K::LIST|std::list|std::forward_list|boost::list|eastl::list)/" --benchmark_format=json --benchmark_out=list\full\result.json --benchmark_min_time=0.5s --benchmark_repetitions=10
python gen_chart.py list/full/result.json list/full/result.md list/full/chart.svg "RG::K::LIST Benchmark"
