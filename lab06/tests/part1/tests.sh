#!/bin/bash
# 1. Компилируем код на Си
gcc /home/mldeveloper/C_Projects/c_academic_projects/lab06/part_1/main.c /home/mldeveloper/C_Projects/c_academic_projects/lab06/part_1/vectors.c -o app -lm

echo "=== ТЕСТ 1 ==="
cp ../../part_1/vectors.txt .
./app < test1.txt

echo -e "\n=== ТЕСТ 2 ==="
cp ../../part_1/vectors.txt .
./app < test2.txt

echo -e "\n=== ТЕСТ 3 ==="
cp ../../part_1/vectors.txt .
./app < test3.txt

echo -e "\n=== ТЕСТ 4 ==="
cp ../../part_1/vectors.txt .
./app < test4.txt

echo -e "\n=== ТЕСТ 5 ==="
cp ../../part_1/vectors.txt .
./app < test5.txt
