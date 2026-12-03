#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#define ERR_LIMIT_OVERFLOW "Порог T переполнен снизу или сверху!"
#define ERR_MATRIX_SIZE_INVALID_VALUE "Введено некорректное значение кол-ва строк или столбцов матрицы!"
#define ERR_MALLOC_NULL_VALUE "Ошибка выделения памяти!"

// В ДАННОМ ВАРИАНТЕ ПАМЯТЬ ВЫДЕЛЯЕТСЯ В ЦИКЛЕ В КАЖДОМ МАССИВЕ УКАЗАТЕЛЕЙ
typedef struct {
    int64_t **data;
    int64_t row; 
    int64_t col;
} matrix_t;

typedef enum {
    SUCCESS = 0,
    ERROR_LIMIT_OVERFLOW = 1,
    ERROR_MATRIX_SIZE_INVALID_VALUE = 2,
    ERROR_MALLOC_NULL_VALUE = 3,
} error_code;

error_code error = SUCCESS;

void init_matrix(matrix_t *matrix, int64_t n, int64_t m) { // ИНИЦИАЛИЗАЦИЯ МАТРИЦЫ
    matrix -> data = malloc(sizeof(int64_t*) * n);
    size_t bp = 1;

    if (matrix -> data == NULL) error = ERROR_MALLOC_NULL_VALUE;
    if (error == SUCCESS) {
        matrix -> row = n;
        matrix -> col = m;

        for (int64_t k = 0; k < n && bp == 1; k++) {
            matrix -> data[k] = malloc(sizeof(int64_t) * m);
            if (matrix -> data[k] == NULL) {
                for (int64_t prev = 0; prev < k; prev++) free(matrix -> data[prev]);
                error = ERROR_MALLOC_NULL_VALUE;
                bp = 0;
            }
        }   

    if (error != SUCCESS) {
        free(matrix -> data);
        matrix -> data = NULL;
        }
    }        
}

void input_matrix(matrix_t *matrix) { // ВВОД ЭЛЕМЕНТОВ МАТРИЦЫ
    for (int64_t i = 0; i < matrix -> row; i++) {
        for (int64_t j = 0; j < matrix -> col; j++) {
            scanf("%li", &matrix -> data[i][j]);
        }
    }
}

size_t matrix_check (matrix_t *matrix, int64_t T) {
    int64_t sum = 0; // сумматор чтобы проверить строку матрицы на переполнение T
    size_t bp = 0; // флаг для выхода из цикла 
    size_t counter = 0; // для подсчета сколько строк уйдут из матрицы
    for (int64_t i = 0; i < matrix -> row; i++) {
        sum = 0;
        bp = 0;
        for (int64_t j = 0; j < matrix -> col && bp == 0; j++) {
            sum += matrix -> data[i][j];
            if (sum > T) {
                counter++;
                bp = 1;
            }
        }
    }
    return counter;
}

void matrix_filter(matrix_t *matrix, matrix_t *new_matrix, int64_t T) {
    int64_t new_rows = matrix -> row - matrix_check(matrix, T);
    size_t new_index = 0;
    int64_t sum = 0;

    init_matrix(new_matrix, new_rows, matrix -> col);
    if (error == SUCCESS) {
    for (int64_t i = 0; i < matrix -> row; i++) {
        sum = 0;

        for (int64_t j = 0; j < matrix -> col; j++) {
            sum += matrix->data[i][j];
        }
        if (sum <= T) {
            for (int64_t j = 0; j < matrix->col; j++) {
                new_matrix -> data[new_index][j] = matrix -> data[i][j];
            }
            new_index++;
            }
        }
    }
}

void output_matrix(matrix_t *matrix) {
    for (int64_t i = 0; i < matrix -> row; i++) { 
        for (int64_t j = 0; j < matrix -> col; j++) {
            printf("%li ", matrix->data[i][j]);
        }
        putchar('\n');
    } 
}


void free_memory(matrix_t *matrix) {
    for (int64_t i = 0; i < matrix -> row; i++) {
        free(matrix -> data[i]);
    }
    free(matrix -> data);
}
error_code main(void) {
    matrix_t matrix;
    matrix_t new_matrix;
    int64_t T = 0;

    scanf("%li", &matrix.row);
    scanf("%li", &matrix.col);
    scanf("%li", &T);
    if (matrix.row <= 0 || matrix.col <= 0) error = ERROR_MATRIX_SIZE_INVALID_VALUE;

    if (error == SUCCESS) {
        init_matrix(&matrix, matrix.row, matrix.col);
    }

    const char *errmsg = NULL; 
    switch (error) {
        case ERROR_LIMIT_OVERFLOW:
            errmsg = ERR_LIMIT_OVERFLOW;
            break; 
        case ERROR_MATRIX_SIZE_INVALID_VALUE:
            errmsg = ERR_MATRIX_SIZE_INVALID_VALUE;
            break;
        case ERROR_MALLOC_NULL_VALUE:
            errmsg = ERR_MALLOC_NULL_VALUE;
            break;
        case SUCCESS:
            break;
    }

    if (error == SUCCESS) {
        input_matrix(&matrix);
        matrix_filter(&matrix, &new_matrix, T);

        if (error == SUCCESS) {
            output_matrix(&new_matrix);
            free_memory(&new_matrix);
        }
        free_memory(&matrix);
    } else {
        fprintf(stderr, "%s\n" ,errmsg);
    }
    return 0;
}