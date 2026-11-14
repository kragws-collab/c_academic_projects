#include <stdio.h>
#include <string.h>
#include <stdlib.h>
//определение длины массива после добавления чисел из строки - Вариант 12
size_t string_transformation (char *inp_str, int *arr) {
    size_t str_len = strlen(inp_str);
    int index = 0; // индекс для назначения символа(цифры) в изначально пустую строку
    int arr_index = 0; // индекс для последовательного назначения числа в результирующий массив 
    char empty_str[100] = ""; // по сути подстрока в виде числа
    char *endptr; // указатель на символ на котором остановился strtol
    long num_in_array = 0; // преобразованное число с помощью strtol
    size_t res = 0; // результат
    
    for (size_t i = 0; i < str_len; i++) {
        if (inp_str[i] != ',') {
            empty_str[index] = inp_str[i];
            index += 1;
        } else if (inp_str[i] == ',') {
            empty_str[index] = '\0';
            num_in_array = strtol(empty_str, &endptr, 10);
            if (endptr != empty_str && (*endptr == '\0' || *endptr == ' ')) {
                arr[arr_index] = num_in_array; 
                arr_index += 1;
            } 
            empty_str[0] = '\0';
            index = 0;
        }
    }
    empty_str[index] = '\0';
    if (index != 0) {
        num_in_array = strtol(empty_str, &endptr, 10);
        if (endptr != empty_str && (*endptr == '\0' || *endptr == ' ')) {
            arr[arr_index] = num_in_array;
            arr_index += 1;
        } 
    }
    res = arr_index;
    return res;
}

int main (void) {
    char buffer[100];
    int array[100];

    fgets(buffer, sizeof(buffer), stdin);
    buffer[strcspn(buffer, "\n")] = '\0';
    size_t result = string_transformation(buffer, array);
    if (result == 0) {
        puts("В строке не содержится чисел или они записаны не через запятую!");
    } else {
    printf("%zu\n", result);
    }
    return 0;
}