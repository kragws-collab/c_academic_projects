@echo off
chcp 65001 >nul

set PROJ=~/C_Projects/c_academic_projects/lab05

:: 1. Компилируем код на Си
wsl --cd %PROJ% gcc task12.c -o app 

echo === ТЕСТ 1===
wsl --cd %PROJ% bash -c "./app < tests/test1.txt"

echo.
echo === ТЕСТ 2===
wsl --cd %PROJ% bash -c "./app < tests/test2.txt"

echo.
echo === ТЕСТ 3===
wsl --cd %PROJ% bash -c "./app < tests/test3.txt"

echo.
echo === ТЕСТ 4===
wsl --cd %PROJ% bash -c "./app < tests/test4.txt"

echo.
echo === ТЕСТ 5===
wsl --cd %PROJ% bash -c "./app < tests/test5.txt"

echo.
echo === ТЕСТ 6===
wsl --cd %PROJ% bash -c "./app < tests/test6.txt"

echo.
echo === ТЕСТ 7===
wsl --cd %PROJ% bash -c "./app < tests/test7.txt"

echo.
echo === ТЕСТ 8===
wsl --cd %PROJ% bash -c "./app < tests/test8.txt"

pause