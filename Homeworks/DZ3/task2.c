#include <stdio.h>

int main(void) {
    int n = 0;

    printf("Введите натуральное число N: ");
    if (scanf("%d", &n) == 1 && n > 0) {
        int bin = 0;   
        int place = 1; 
        int temp = n;

        while (temp > 0) {
            int rem = temp % 2;   
            bin += rem * place;   
            place *= 10;          
            temp /= 2;            
        }

        printf("Двоичное представление числа %d: %d\n", n, bin);
    }

    return 0;
}
