@echo off
setlocal
for %%s in (list allocator string array map pointer) do (
  echo === FAST %%s ===
  call %%s\fast\run.bat
  echo === FULL %%s ===
  call %%s\full\run.bat
)
echo [OK] All benchmarks completed