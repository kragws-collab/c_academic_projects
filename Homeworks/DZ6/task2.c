#include <stdio.h>  
#include <stdbool.h>  

#define MAX_SIZE 10

void remove_all(int *arr, size_t *n, int target) {
    if (arr != NULL && n != NULL) {
        size_t write_idx = 0; 

        for (size_t read_idx = 0; read_idx < *n; read_idx++) {
            if (arr[read_idx] != target) {
                arr[write_idx] = arr[read_idx];
                write_idx++;
            }
        }
        *n = write_idx;
    }
}

int main(void) {
    int exit_code = 0;
    int a[MAX_SIZE] = {0};    
    size_t logical_len = MAX_SIZE; 
    int d = 0;
    bool input_ok = true;

    printf("Введите %d целых чисел массива A:\n", MAX_SIZE);
    size_t i = 0;
    while (i < MAX_SIZE && input_ok) {
        if (scanf("%d", &a[i]) != 1) {
            input_ok = false;
        }
        i++;
    }

    if (input_ok) {
        printf("Введите значение D для удаления: ");
        if (scanf("%d", &d) == 1) {
            remove_all(a, &logical_len, d);

            printf("Новая длина: %zu\n", logical_len);
            printf("Итоговый массив: ");
            if (logical_len == 0) {
                printf("(пусто)");
            } else {
                for (size_t j = 0; j < logical_len; j++) {
                    printf("%d ", a[j]);
                }
            }
            printf("\n");
        } else {
            printf("Ошибка ввода значения D.\n");
            exit_code = 1;
        }
    } else {
        printf("Ошибка ввода элементов массива.\n");
        exit_code = 1;
    }

    return exit_code;
}