@echo off
set "ROOT=%~dp0..\.."
cd /d "%ROOT%"
benchmark_runner.exe --benchmark_filter="^(RG::K::Array|std::vector|boost::vector|eastl::vector)/" --benchmark_format=json --benchmark_out=array\full\result.json --benchmark_min_time=0.5s --benchmark_repetitions=10
python gen_chart.py array/full/result.json array/full/result.md array/full/chart.svg "RG::K::Array Benchmark"
