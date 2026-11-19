#!/bin/bash
# 1. Компилируем код на Си
gcc task12.c -o app -lm

echo "=== ТЕСТ 1: 1,2,3,4,5,6,7,8,9,10 ==="
./app < test1.txt

echo -e "\n=== ТЕСТ 2: 1, 2, 3, 6, 67 ==="
./app < test2.txt

echo -e "\n=== ТЕСТ 3: 1,2,3, ==="
./app < test3.txt

echo -e "\n=== ТЕСТ 4: 1,2,         5, ==="
./app < test4.txt

echo -e "\n=== ТЕСТ 5: 1,536,662,5255,5363,abc ==="
./app < test5.txt

echo -e "\n=== ТЕСТ 6: abc, abc, abc, xyz ==="
./app < test6.txt

echo -e "\n=== ТЕСТ 7: 1, a, b, B, 8 ==="
./app < test7.txt

echo -e "\n=== ТЕСТ 8: 35,353,53,67,8,4,2 ==="
./app < test8.txt