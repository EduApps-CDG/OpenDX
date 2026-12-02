@echo off
setlocal
rem Start the packaged suite and propagate its validation result.
start "" /wait "%~dp0sample.exe" --benchmark-suite %*
set "status=%ERRORLEVEL%"
if "%status%"=="0" echo OpenDX benchmark completed.
if not "%status%"=="0" echo OpenDX benchmark failed. See the report and raw logs.
exit /b %status%
