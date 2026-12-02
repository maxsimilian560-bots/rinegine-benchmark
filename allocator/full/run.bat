@echo off
set "ROOT=%~dp0..\.."
cd /d "%ROOT%"
benchmark_runner.exe --benchmark_filter="^(RG::K::Allocator|::operator new|malloc|boost::pool|eastl::allocator)/" --benchmark_format=json --benchmark_out=allocator\full\result.json --benchmark_min_time=0.5s --benchmark_repetitions=10
python gen_chart.py allocator/full/result.json allocator/full/result.md allocator/full/chart.svg "RG::K::Allocator Benchmark"
