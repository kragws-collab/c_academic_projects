#include <stdio.h>
#include <string.h>
#include <stdlib.h>
//определение длины массива после добавления чисел из строки - Вариант 12
size_t str_length (const char * string) { // определение длины строки
    size_t len = 0;
    for (size_t i = 0; string[i] != '\0'; i++) {
        len++;
    }
    return len;
}
long my_strtol(const char *str, char **endptr) { // превращение строкового числа в int (аналог strtol())
    const char *p = str;
    long result = 0;
    int sign = 1;

    while (*p == ' ') { // пропускаем пробелы в начале
        p++;
    }

    if (*p == '-') { // знак числа
        sign = -1;
        p++;
    } else if (*p == '+') {
        p++;
    }

    const char *digits_start = p;
    while (*p >= '0' && *p <= '9') {
        result = result * 10 + (*p - '0'); // дописываем цифру справа
        p++;
    }

    if (p == digits_start) { // цифр нет
        p = str;
    }

    if (endptr != NULL) {
        *endptr = (char *)p;
    }
    return sign * result;
}

size_t my_strcspn(const char *str, const char *reject) {
    size_t i = 0;
    int found = 0; // флаг: нашли запрещённый символ или нет

    while (str[i] != '\0' && !found) {
        for (size_t j = 0; reject[j] != '\0' && !found; j++) {
            if (str[i] == reject[j]) {
                found = 1;
            }
        }
        if (!found) {
            i++;
        }
    }
    return i;
}

size_t string_transformation (char *inp_str, int *arr) { // полноценное преобразование
    size_t str_len = str_length(inp_str);
    int index = 0; // индекс для назначения символа(цифры) в изначально пустую строку
    int arr_index = 0; // индекс для последовательного назначения числа в результирующий массив 
    char empty_str[100] = ""; // по сути подстрока в виде числа
    char *endptr; // указатель на символ на котором остановился string_to_int()
    long num_in_array = 0; // преобразованное число с помощью string_to_int()
    size_t res = 0; // результат
    
    for (size_t i = 0; i < str_len; i++) {
        if (inp_str[i] != ',') {
            empty_str[index] = inp_str[i];
            index += 1;
        } else if (inp_str[i] == ',') {
            empty_str[index] = '\0';
            num_in_array = my_strtol(empty_str, &endptr); // переписать функцию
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
        num_in_array = my_strtol(empty_str, &endptr); // здесь тоже переписать функцию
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
    buffer[my_strcspn(buffer, "\n")] = '\0';
    size_t result = string_transformation(buffer, array);
    if (result == 0) {
        puts("В строке не содержится чисел или они записаны не через запятую!");
    } else {
    printf("%zu\n", result);
    }
    return 0;
}