#include <stdio.h>

int main(void) {
    int n = 0;

    printf("Введите натуральное число N: ");
    if (scanf("%d", &n) == 1 && n > 0) {
        int sum = 0;

        for (int d = 1; d <= n / 2; d++) {
            if (n % d == 0) {
                sum += d;
            }
        }

        if (sum == n) {
            printf("Число %d является совершенным.\n", n);
        } else {
            printf("Число %d не является совершенным.\n", n);
        }
    }

    return 0;
}
