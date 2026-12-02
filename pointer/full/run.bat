@echo off
set "ROOT=%~dp0..\.."
cd /d "%ROOT%"
benchmark_runner.exe --benchmark_filter="^(RG::K::UniquePtr|std::unique_ptr|eastl::unique_ptr|RG::K::SharedPtr|std::shared_ptr|boost::shared_ptr|eastl::shared_ptr)/" --benchmark_format=json --benchmark_out=pointer\full\result.json --benchmark_min_time=0.5s --benchmark_repetitions=10
python gen_chart.py pointer/full/result.json pointer/full/result.md pointer/full/chart.svg "RG::K::UniquePtr / SharedPtr Benchmark"
