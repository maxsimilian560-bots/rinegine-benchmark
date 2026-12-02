@echo off
set "ROOT=%~dp0..\.."
cd /d "%ROOT%"
benchmark_runner.exe --benchmark_filter="^(RG::K::String|std::string|boost::string|eastl::string)/" --benchmark_format=json --benchmark_out=string\fast\result.json
python gen_chart.py string/fast/result.json string/fast/result.md string/fast/chart.svg "RG::K::String Benchmark"
