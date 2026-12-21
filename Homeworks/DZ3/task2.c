#include <stdio.h>

int main(void) {
    int n = 0;

    printf("Введите натуральное число N: ");
    if (scanf("%d", &n) == 1 && n > 0) {
        int bits[32] = {0}; 
        int len = 0;
        int temp = n;

        while (temp > 0) {
            bits[len] = temp % 2;
            len++;
            temp /= 2;
        }
        printf("Двоичное представление числа %d: ", n);
        for (int i = len - 1; i >= 0; i--) {
            printf("%d", bits[i]);
        }
        printf("\n");
    }

    return 0;
}