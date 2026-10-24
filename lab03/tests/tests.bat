@echo off
chcp 65001 >nul

set PROJ=~/C_Projects/c_academic_projects/lab03

:: 1. Компилируем код на Си
wsl --cd %PROJ% gcc task12.c -o app 

echo === ТЕСТ 1 ===
wsl --cd %PROJ% bash -c "./app < tests/test1.txt"

echo.
echo === ТЕСТ 2 ===
wsl --cd %PROJ% bash -c "./app < tests/test2.txt"

echo.
echo === ТЕСТ 3 ===
wsl --cd %PROJ% bash -c "./app < tests/test3.txt"

echo.
echo === ТЕСТ 4 ===
wsl --cd %PROJ% bash -c "./app < tests/test4.txt"

echo.
echo === ТЕСТ 5 ===
wsl --cd %PROJ% bash -c "./app < tests/test5.txt"

echo.
echo === ТЕСТ 6 ===
wsl --cd %PROJ% bash -c "./app < tests/test6.txt"

echo.
echo === ТЕСТ 7 ===
wsl --cd %PROJ% bash -c "./app < tests/test7.txt"

echo.
echo === ТЕСТ 8 ===
wsl --cd %PROJ% bash -c "./app < tests/test8.txt"

echo.
echo === ТЕСТ 9 ===
wsl --cd %PROJ% bash -c "./app < tests/test9.txt"

echo.
echo === ТЕСТ 10 ===
wsl --cd %PROJ% bash -c "./app < tests/test10.txt"

echo.
echo === ТЕСТ 11 ===
wsl --cd %PROJ% bash -c "./app < tests/test11.txt"

echo.
echo === ТЕСТ 12 ===
wsl --cd %PROJ% bash -c "./app < tests/test12.txt"

echo.
echo === ТЕСТ 13 ===
wsl --cd %PROJ% bash -c "./app < tests/test13.txt"

echo.
echo === ТЕСТ 14 ===
wsl --cd %PROJ% bash -c "./app < tests/test14.txt" 

echo.
echo === ТЕСТ 15 ===
wsl --cd %PROJ% bash -c "./app < tests/test15.txt" 

echo.
echo === ТЕСТ 16 ===
wsl --cd %PROJ% bash -c "./app < tests/test16.txt"

echo.
echo === ТЕСТ 17 ===
wsl --cd %PROJ% bash -c "./app < tests/test17.txt"

echo.
echo === ТЕСТ 18 ===
wsl --cd %PROJ% bash -c "./app < tests/test18.txt"

echo.
echo === ТЕСТ 19 ===
wsl --cd %PROJ% bash -c "./app < tests/test19.txt"

echo.
echo === ТЕСТ 20 ===
wsl --cd %PROJ% bash -c "./app < tests/test20.txt"

echo.
echo === ТЕСТ 21 ===
wsl --cd %PROJ% bash -c "./app < tests/test21.txt"

echo.
echo === ТЕСТ 22 ===
wsl --cd %PROJ% bash -c "./app < tests/test22.txt"

echo.
echo === ТЕСТ 23 ===
wsl --cd %PROJ% bash -c "./app < tests/test23.txt"

echo.
echo === ТЕСТ 24 ===
wsl --cd %PROJ% bash -c "./app < tests/test24.txt"

echo.
echo === ТЕСТ 25 ===
wsl --cd %PROJ% bash -c "./app < tests/test25.txt"

echo.
echo === ТЕСТ 26 ===
wsl --cd %PROJ% bash -c "./app < tests/test26.txt"

echo.
echo === ТЕСТ 27 ===
wsl --cd %PROJ% bash -c "./app < tests/test27.txt"

echo.
echo === ТЕСТ 28 ===
wsl --cd %PROJ% bash -c "./app < tests/test28.txt" 

echo.
echo === ТЕСТ 29 ===
wsl --cd %PROJ% bash -c "./app < tests/test29.txt" 

echo.
echo === ТЕСТ 30 ===
wsl --cd %PROJ% bash -c "./app < tests/test30.txt"

echo.
echo === ТЕСТ 31 ===
wsl --cd %PROJ% bash -c "./app < tests/test31.txt"

echo.
echo === ТЕСТ 32 ===
wsl --cd %PROJ% bash -c "./app < tests/test32.txt"

echo.
echo === ТЕСТ 33 ===
wsl --cd %PROJ% bash -c "./app < tests/test33.txt"

echo.
echo === ТЕСТ 34 ===
wsl --cd %PROJ% bash -c "./app < tests/test34.txt" 

echo.
echo === ТЕСТ 35 ===
wsl --cd %PROJ% bash -c "./app < tests/test35.txt" 

echo.
echo === ТЕСТ 36 ===
wsl --cd %PROJ% bash -c "./app < tests/test36.txt" 

echo.
echo === ТЕСТ 37 ===
wsl --cd %PROJ% bash -c "./app < tests/test37.txt" 

pause