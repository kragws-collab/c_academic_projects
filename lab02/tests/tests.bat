@echo off
chcp 65001 >nul

set PROJ=~/C_Projects_WSL/c_academic_projects/lab02

:: 1. Компилируем код на Си
wsl --cd %PROJ% gcc task12.c -o app 

echo === ТЕСТ 1: Обычное число ===
wsl --cd %PROJ% bash -c "./app < tests/test1.txt"

echo.
echo === ТЕСТ 2: Обычное число ===
wsl --cd %PROJ% bash -c "./app < tests/test2.txt"

echo.
echo === ТЕСТ 3: Обычное число ===
wsl --cd %PROJ% bash -c "./app < tests/test3.txt"

echo.
echo === ТЕСТ 4: Обычное число ===
wsl --cd %PROJ% bash -c "./app < tests/test4.txt"

echo.
echo === ТЕСТ 5: Обычное число ===
wsl --cd %PROJ% bash -c "./app < tests/test5.txt"

echo.
echo === ТЕСТ 6: Обычное число ===
wsl --cd %PROJ% bash -c "./app < tests/test6.txt"

echo.
echo === ТЕСТ 7: Число не было введено! ===
wsl --cd %PROJ% bash -c "./app < tests/test7.txt"

echo.
echo === ТЕСТ 8: Число не было введено! ===
wsl --cd %PROJ% bash -c "./app < tests/test8.txt"

echo.
echo === ТЕСТ 9: Обычное число ===
wsl --cd %PROJ% bash -c "./app < tests/test9.txt"

echo.
echo === ТЕСТ 10: Переполнение ===
wsl --cd %PROJ% bash -c "./app < tests/test10.txt"

echo.
echo === ТЕСТ 11: Обычное число ===
wsl --cd %PROJ% bash -c "./app < tests/test11.txt"

echo.
echo === ТЕСТ 12: Обычное число ===
wsl --cd %PROJ% bash -c "./app < tests/test12.txt"

echo.
echo === ТЕСТ 13: Обычное число ===
wsl --cd %PROJ% bash -c "./app < tests/test13.txt"

echo.
echo === ТЕСТ 14: Обычное число ===
wsl --cd %PROJ% bash -c "./app < tests/test14.txt" 

echo.
echo === ТЕСТ 15: Переполнение ===
wsl --cd %PROJ% bash -c "./app < tests/test15.txt" 

pause