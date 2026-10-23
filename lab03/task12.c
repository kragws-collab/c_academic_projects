#include <stdio.h>
#include <limits.h>
#define MAX_SIZE INT_MAX
#define ERR_NOT_ENOUGH_ARGS "Число не было введено" 

typedef enum {
        SUCCESS = 0,
        ERROR_NOT_ENOUGH_ARGS = 1,
        ERROR_ARRAY_SIZE_OVERFLOW = 2
} error_code;

error_code main(void) {
    int n = 0; 
    int array[INT_MAX];
    if (scanf("%d", &n) != 1) 
    return 0; 
}