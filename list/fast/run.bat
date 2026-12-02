@echo off
set "ROOT=%~dp0..\.."
cd /d "%ROOT%"
benchmark_runner.exe --benchmark_filter="^(RG::K::LIST|std::list|std::forward_list|boost::list|eastl::list)/" --benchmark_format=json --benchmark_out=list\fast\result.json
python gen_chart.py list/fast/result.json list/fast/result.md list/fast/chart.svg "RG::K::LIST Benchmark"
