@echo off
set "ROOT=%~dp0..\.."
cd /d "%ROOT%"
benchmark_runner.exe --benchmark_filter="^(RG::K::UniquePtr|std::unique_ptr|eastl::unique_ptr|RG::K::SharedPtr|std::shared_ptr|boost::shared_ptr|eastl::shared_ptr)/" --benchmark_format=json --benchmark_out=pointer\fast\result.json
python gen_chart.py pointer/fast/result.json pointer/fast/result.md pointer/fast/chart.svg "RG::K::UniquePtr / SharedPtr Benchmark"
