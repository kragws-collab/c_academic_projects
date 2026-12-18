#!/bin/bash
# 1. Компилируем код на Си
gcc /home/mldeveloper/C_Projects/c_academic_projects/lab06/part_2/main.c /home/mldeveloper/C_Projects/c_academic_projects/lab06/part_2/sequences.c -o app -lm

echo "=== ТЕСТ 1 ==="
./app < test1.txt

echo -e "\n=== ТЕСТ 2 ==="
./app < test2.txt

echo -e "\n=== ТЕСТ 3 ==="
./app < test3.txt

echo -e "\n=== ТЕСТ 4 ==="
./app < test4.txt

echo -e "\n=== ТЕСТ 5 ==="
./app < test5.txt
