@echo off
chcp 65001 >nul

set PROJ=~/C_Projects/c_academic_projects/lab04

:: 1. Компилируем код на Си
wsl --cd %PROJ% gcc task12.c -o app 

echo === ТЕСТ 1: 1,2,3,4,5,6,7,8,9,10 ===
wsl --cd %PROJ% bash -c "./app < tests/test1.txt"

echo.
echo === ТЕСТ 2: 1, 2, 3, 6, 67 ===
wsl --cd %PROJ% bash -c "./app < tests/test2.txt"

echo.
echo === ТЕСТ 3: 1,2,3, ===
wsl --cd %PROJ% bash -c "./app < tests/test3.txt"

echo.
echo === ТЕСТ 4: 1,2,         5, ===
wsl --cd %PROJ% bash -c "./app < tests/test4.txt"

echo.
echo === ТЕСТ 5: 1,536,662,5255,5363,abc ===
wsl --cd %PROJ% bash -c "./app < tests/test5.txt"

echo.
echo === ТЕСТ 6: abc, abc, abc, xyz ===
wsl --cd %PROJ% bash -c "./app < tests/test6.txt"

echo.
echo === ТЕСТ 7: 1, a, b, B, 8 ===
wsl --cd %PROJ% bash -c "./app < tests/test7.txt"

echo.
echo === ТЕСТ 8: 35,353,53,67,8,4,2 ===
wsl --cd %PROJ% bash -c "./app < tests/test8.txt"

pause