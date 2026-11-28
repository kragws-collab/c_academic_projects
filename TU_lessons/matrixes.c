#include <stdio.h>
#include <inttypes.h>
#include <malloc.h>

typedef struct {
    int64_t **data;
    size_t row;
    size_t col;
} matrix_t;

void input_matrix(matrix_t *matrix) {
    for (size_t i = 0; i < (size_t)matrix -> row; i++) {
        for (size_t j = 0; j < (size_t)matrix -> col; j++) {
            scanf("%li", &matrix->data[i][j]);
        }
    }
}

void output_matrix(matrix_t *matrix) {
    for (size_t i = 0; i < (size_t)matrix->row; i++) {
        for (size_t j = 0; j < (size_t)matrix->col; j++) {
            printf("%li ", matrix->data[i][j]);
        }
        putchar('\n');
    } 
}


void init_matrix(matrix_t *matrix, size_t n, size_t m) {
    matrix -> data = malloc(sizeof(int64_t*) *n);
    matrix -> row = n;
    matrix -> col = m;
    *matrix -> data = malloc(sizeof(int64_t*) * n * m);

    for (size_t i = 0; i < n; i++) {
        matrix -> data[i] = &(matrix -> data[0][i*m]);        
    }
}

void free_memory(matrix_t *matrix) {
    free(*matrix -> data);
    free(matrix -> data);
}

int main(void) {
    matrix_t matrix;
    scanf("%zu", &matrix.row);
    scanf("%zu", &matrix.col);
    init_matrix(&matrix, matrix.row, matrix.col);
    input_matrix(&matrix);
    output_matrix(&matrix);
    free_memory(&matrix);
    
    return 0;
}