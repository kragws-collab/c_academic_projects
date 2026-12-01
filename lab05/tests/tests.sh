#!/bin/bash
# 1. Компилируем код на Си
gcc task12.c -o app -lm

echo "=== ТЕСТ 1==="
./app < test1.txt

echo -e "\n=== ТЕСТ 2==="
./app < test2.txt

echo -e "\n=== ТЕСТ 3==="
./app < test3.txt

echo -e "\n=== ТЕСТ 4==="
./app < test4.txt

echo -e "\n=== ТЕСТ 5==="
./app < test5.txt

echo -e "\n=== ТЕСТ 6==="
./app < test6.txt

echo -e "\n=== ТЕСТ 7==="
./app < test7.txt

echo -e "\n=== ТЕСТ 8==="
./app < test8.txt