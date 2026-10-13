#!/bin/bash
# 1. Компилируем код на Си
gcc task12.c -o app -lm

echo "=== ТЕСТ 1: Обычное число ==="
./app < test1.txt

echo -e "\n=== ТЕСТ 2: Обычное число ==="
./app < test2.txt

echo -e "\n=== ТЕСТ 3: Обычное число ==="
./app < test3.txt

echo -e "\n=== ТЕСТ 4: Обычное число ==="
./app < test4.txt

echo -e "\n=== ТЕСТ 5: Обычное число ==="
./app < test5.txt

echo -e "\n=== ТЕСТ 6: Обычное число ==="
./app < test6.txt

echo -e "\n=== ТЕСТ 7: Число не было введено! ==="
./app < test7.txt

echo -e "\n=== ТЕСТ 8: Число не было введено! ==="
./app < test8.txt

echo -e "\n=== ТЕСТ 9: Обычное число ==="
./app < test9.txt

echo -e "\n=== ТЕСТ 10: Переполнение! ==="
./app < test10.txt

echo -e "\n=== ТЕСТ 11: Обычное число ==="
./app < test11.txt

echo -e "\n=== ТЕСТ 12: Обычное число ==="
./app < test12.txt

echo -e "\n=== ТЕСТ 13: Обычное число ==="
./app < test13.txt

echo -e "\n=== ТЕСТ 14: Обычное число ==="
./app < test14.txt

echo -e "\n=== ТЕСТ 15: Переполнение! ==="
./app < test15.txt

