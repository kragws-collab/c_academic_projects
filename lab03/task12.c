#include <stdio.h>
#define ERR_NOT_ENOUGH_ARGS "Число, отображающее количество элементов не было введено"
#define ERR_ARRAY_SIZE_OVERFLOW "Размер  массива слишком большой"
#define ERR_INP_VALUE "Элемент массива не был введен"
#define ERR_INVALID_ARRAY_SIZE "Размер массива не корректен"

typedef enum {
        SUCCESS = 0,
        ERROR_NOT_ENOUGH_ARGS = 1,
        ERROR_ARRAY_SIZE_OVERFLOW = 2,
        ERROR_INP_VALUE = 3,
        ERROR_INVALID_ARRAY_SIZE = 4,
} error_code;

int main(void) {
    int n = 0;
    int array[10000];
    int error = SUCCESS;
    printf("Введите положительное число (длину массива): ");

    if (scanf("%d", &n) != 1) error = ERROR_NOT_ENOUGH_ARGS;
    
    if (error == SUCCESS && n <= 0) error = ERROR_INVALID_ARRAY_SIZE;
    
    if (error == SUCCESS && n > 10000) error = ERROR_ARRAY_SIZE_OVERFLOW;
    
    if (error == SUCCESS) {
        for (int i = 0; i < n; i++) {
            if (scanf("%d", &array[i]) != 1) error = ERROR_INP_VALUE;
        } 
    }
    int *arr_pointer = array;
    long long sum_right = 0;
    long long sum_left = 0;
    size_t res = 0;
    size_t breakpoint = 0;

    if (error == SUCCESS) {
        for (int j = 0; j < n; j++) {
            sum_right += *(arr_pointer + j); 
        } 
        
        for (int k = 0; k < n && !breakpoint; k++) {
            sum_right -= *(arr_pointer + k);
        
            if (sum_right == sum_left) {
                res = k;
                breakpoint = 1;
        }
            sum_left += *(arr_pointer + k);
        } 
}
const char *errmsg = NULL; 
    switch (error) {  
        case ERROR_NOT_ENOUGH_ARGS:
            errmsg = ERR_NOT_ENOUGH_ARGS;
            break;
        case ERROR_ARRAY_SIZE_OVERFLOW:
            errmsg = ERR_ARRAY_SIZE_OVERFLOW;
            break;
        case ERROR_INP_VALUE:
            errmsg = ERR_INP_VALUE;
            break;
        case ERROR_INVALID_ARRAY_SIZE:
            errmsg = ERR_INVALID_ARRAY_SIZE;
        case SUCCESS:
            break;
}
    if (error != SUCCESS) {
        fprintf(stderr, "%s\n" ,errmsg);
    } else if (breakpoint) {
        printf("%zu\n", res);
    } else {
        printf("Такого элемента нет\n");
    }
    return 0; 
}