#!/bin/bash
# 1. Компилируем код на Си
gcc exp12.c -o app -lm

echo "=== ТЕСТ 1: Обычные числа ==="
./app < test1_in.txt

echo -e "\n=== ТЕСТ 2: Ошибка ОДЗ ==="
./app < test2_in.txt

echo -e "\n=== ТЕСТ 3: Мало аргументов ==="
./app < test3_in.txt

echo -e "\n=== ТЕСТ 4: Обычные числа ==="
./app < test4_in.txt

echo -e "\n=== ТЕСТ 5: Нарушение ОДЗ ==="
./app < test5_in.txt

echo -e "\n=== ТЕСТ 6: Нарушение ОДЗ ==="
./app < test6_in.txt

echo -e "\n=== ТЕСТ 7: Обычные числа ==="
./app < test7_in.txt

echo -e "\n=== ТЕСТ 8: Нарушение ОДЗ ==="
./app < test8_in.txt

echo -e "\n=== ТЕСТ 9: Обычные числа ==="
./app < test9_in.txt

echo -e "\n=== ТЕСТ 10: Мало аргументов ==="
./app < test10_in.txt

echo -e "\n=== ТЕСТ 11: Обычные числа ==="
./app < test11_in.txt

echo -e "\n=== ТЕСТ 12: Обычные числа ==="
./app < test12_in.txt

echo -e "\n=== ТЕСТ 13: Обычные числа ==="
./app < test13_in.txt

echo -e "\n=== ТЕСТ 14: Нарушение ОДЗ ==="
./app < test14_in.txt

echo -e "\n=== ТЕСТ 15: Некорректное число ==="
./app < test15_in.txt


