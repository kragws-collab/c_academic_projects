#include <stdio.h> 

int main(void) {
    int exit_code = 0;

    double storage = 0.0;

    int *p1 = (int *)&storage;

    int *p2 = p1 + 1;

    printf("Введите два целых числа: ");

    if (scanf("%d %d", p1, p2) == 2) {
        int min_val = (*p1 < *p2) ? *p1 : *p2;

        printf("Первое число (первые 4 байта): %d\n", *p1);
        printf("Второе число (вторые 4 байта): %d\n", *p2);
        printf("Минимальное значение: %d\n", min_val);
    } else {
        printf("Ошибка ввода: необходимо ввести два целых числа.\n");
        exit_code = 1;
    }

    return exit_code;
}
