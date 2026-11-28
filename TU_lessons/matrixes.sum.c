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

void sum_matrix(matrix_t *m1, matrix_t *m2, matrix_t *m3) {
    if (m1->row==m2->row && m1->col==m2->col) {
        init_matrix(m3, m1->row, m1->col);
        for (size_t i = 0; i < (size_t)m1->row; i++) {
            for (size_t j = 0; j < (size_t)m1->col; j++) {
                m3->data[i][j]=m1->data[i][j]+m2->data[i][j];
            }
        }
    }
}

int main(void) {
    matrix_t matrix;
    matrix_t m1;
    matrix_t m2;
    matrix_t m3;
    scanf("%zu", &m1.row);
    scanf("%zu", &m1.col);
    init_matrix(&m1, m1.row, m1.col);
    init_matrix(&m2, m2.row, m2.col);
    input_matrix(&m1);
    input_matrix(&m2);
    sum_matrix(&m1, &m2, &m3);
    output_matrix(&m1);
    output_matrix(&m2);

    free_memory(&m1);
    free_memory(&m2);
    free_memory(&m3);
    
    return 0;
}