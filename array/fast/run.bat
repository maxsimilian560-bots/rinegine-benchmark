@echo off
set "ROOT=%~dp0..\.."
cd /d "%ROOT%"
benchmark_runner.exe --benchmark_filter="^(RG::K::Array|std::vector|boost::vector|eastl::vector)/" --benchmark_format=json --benchmark_out=array\fast\result.json
python gen_chart.py array/fast/result.json array/fast/result.md array/fast/chart.svg "RG::K::Array Benchmark"
