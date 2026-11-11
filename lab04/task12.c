#include <stdio.h>
#include <string.h>
#include <stdlib.h>
//определение длины массива после добавления чисел из строки - Вариант 12
size_t my_func (char *inp_str, int *arr) {
    size_t str_len = strlen(inp_str);
    int index = 0;
    int arr_index = 0;
    char empty_str[100] = "";
    size_t res = 0;

    for (size_t i = 0; i < str_len; i++) {
        if (inp_str[i] != ',') {
            empty_str[index] = inp_str[i];
            index += 1;
        } else if (inp_str[i] == ',') {
            empty_str[index] = '\0';
            arr[arr_index] = atoi(empty_str);
            empty_str[0] = '\0';
            index = 0;
            arr_index += 1;
        }
    }
    empty_str[index] = '\0';
    if (index != 0) {
        arr[arr_index] = atoi(empty_str);
        res = arr_index + 1;
    } else {
        res = arr_index;
    }
    return res;
}

int main (void) {
    char buffer[100];
    int array[100];

    fgets(buffer, sizeof(buffer), stdin);
    buffer[strcspn(buffer, "\n")] = '\0';
    size_t result = my_func(buffer, array);
    printf("%zu\n", result);
    return 0;
}