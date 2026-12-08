@echo off
rem Start the background job runner (minimized). Leave it running; drop job .bat files in queue\.
start "DOA runner" /min powershell -NoProfile -ExecutionPolicy Bypass -File "%~dp0runner.ps1"
exit
