@echo off
chcp 65001 >nul

set PROJ=~/C_Projects_WSL/c_academic_projects/lab01

:: 1. Компилируем код на Си
wsl --cd %PROJ% gcc exp12.c -o app -lm

echo === ТЕСТ 1: Обычные числа ===
wsl --cd %PROJ% bash -c "./app < tests/test1_in.txt"

echo.
echo === ТЕСТ 2: Ошибка ОДЗ ===
wsl --cd %PROJ% bash -c "./app < tests/test2_in.txt"

echo.
echo === ТЕСТ 3: Мало аргументов ===
wsl --cd %PROJ% bash -c "./app < tests/test3_in.txt"

echo.
echo === ТЕСТ 4: Обычные числа ===
wsl --cd %PROJ% bash -c "./app < tests/test4_in.txt"

echo.
echo === ТЕСТ 5: Нарушение ОДЗ ===
wsl --cd %PROJ% bash -c "./app < tests/test5_in.txt"

echo.
echo === ТЕСТ 6: Нарушение ОДЗ ===
wsl --cd %PROJ% bash -c "./app < tests/test6_in.txt"

echo.
echo === ТЕСТ 7: Обычные числа ===
wsl --cd %PROJ% bash -c "./app < tests/test7_in.txt"

echo.
echo === ТЕСТ 8: Нарушение ОДЗ ===
wsl --cd %PROJ% bash -c "./app < tests/test8_in.txt"

echo.
echo === ТЕСТ 9: Обычные числа ===
wsl --cd %PROJ% bash -c "./app < tests/test9_in.txt"

echo.
echo === ТЕСТ 10: Мало аргументов ===
wsl --cd %PROJ% bash -c "./app < tests/test10_in.txt"

echo.
echo === ТЕСТ 11: Обычные числа ===
wsl --cd %PROJ% bash -c "./app < tests/test11_in.txt"

echo.
echo === ТЕСТ 12: Обычные числа ===
wsl --cd %PROJ% bash -c "./app < tests/test12_in.txt"

echo.
echo === ТЕСТ 13: Обычные числа ===
wsl --cd %PROJ% bash -c "./app < tests/test13_in.txt"

echo.
echo === ТЕСТ 14: Нарушение ОДЗ ===
wsl --cd %PROJ% bash -c "./app < tests/test14_in.txt" 

echo.
echo === ТЕСТ 15: Некорректное число ===
wsl --cd %PROJ% bash -c "./app < tests/test15_in.txt" 

pause