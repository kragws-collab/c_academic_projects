#include <stdio.h>
#include <limits.h> 

int main(void) {
    int num = 0;
    int max_val = INT_MIN;
    int count = 0;

    printf("Введите ненулевые целые числа :\n");

    while (scanf("%d", &num) == 1 && num != 0) {
        if (num > max_val) {
            max_val = num;
            count = 1;
        } else if (num == max_val) {
            count++;
        }
    }

    if (count > 0) {
        printf("Максимум = %d, количество = %d\n", max_val, count);
    } else {
        printf("Последовательность пуста.\n");
    }

    return 0;
}
