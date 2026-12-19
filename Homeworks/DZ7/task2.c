#include <stdio.h>  

int add(int a, int b) {
    return a + b;
}

int sub(int a, int b) {
    return a - b;
}

int mul(int a, int b) {
    return a * b;
}

int calc(int a, int b, int (*f)(int, int)) {
    int result = 0;

    if (f != NULL) {
        result = f(a, b);
    }

    return result;
}

int main(void) {
    int exit_code = 0;
    int a = 0;
    int b = 0;

    printf("Введите два целых числа (A и B): ");

    if (scanf("%d %d", &a, &b) == 2) {

        int step1 = calc(a, 2, add);

        int step2 = calc(b, step1, mul);

        int answer = calc(step2, 1, sub);

        printf("Результат b * (a + 2) - 1 = %d\n", answer);
    } else {
        printf("Ошибка ввода: необходимо ввести два целых числа.\n");
        exit_code = 1;
    }

    return exit_code;
}