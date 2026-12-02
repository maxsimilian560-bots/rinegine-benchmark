@echo off
set "ROOT=%~dp0..\.."
cd /d "%ROOT%"
benchmark_runner.exe --benchmark_filter="^(RG::K::String|std::string|boost::string|eastl::string)/" --benchmark_format=json --benchmark_out=string\full\result.json --benchmark_min_time=0.5s --benchmark_repetitions=10
python gen_chart.py string/full/result.json string/full/result.md string/full/chart.svg "RG::K::String Benchmark"
