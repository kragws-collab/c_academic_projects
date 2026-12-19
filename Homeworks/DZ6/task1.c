#include <stdio.h> 

void min(double *res, double a, double b) {
    if (res != NULL) {
        if (a < b) {
            *res = a; 
        } else {
            *res = b; 
        }
    }
}

int main(void) {
    int exit_code = 0; 
    double a = 0.0;
    double b = 0.0;
    double minimum = 0.0;

    printf("Введите два вещественных числа (a и b): ");

    if (scanf("%lf %lf", &a, &b) == 2) {
        
        min(&minimum, a, b);

        printf("Минимум: %g\n", minimum);
    } else {
        printf("Ошибка ввода: необходимо ввести два числа.\n");
        exit_code = 1;
    }

    return exit_code; 
}