#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int *data;
    size_t size;
    size_t capacity;
} Vector;

// Инициализация вектора
int vector_init(Vector *vec) {
    vec->size = 0;
    vec->capacity = 2;

    vec->data = malloc(vec->capacity * sizeof(int));

    if (vec->data == NULL) {
        vec->capacity = 0;
        return 0;
    }

    return 1;
}

// Добавление элемента
int vector_push_back(Vector *vec, int value) {
    if (vec->size == vec->capacity) {
        size_t new_capacity =
            vec->capacity == 0 ? 2 : vec->capacity * 2;

        int *temp = realloc(
            vec->data,
            new_capacity * sizeof(int)
        );

        if (temp == NULL) {
            return 0;
        }

        vec->data = temp;
        vec->capacity = new_capacity;
    }

    vec->data[vec->size] = value;
    vec->size++;

    return 1;
}

// Вывод элементов
void vector_print(const Vector *vec) {
    for (size_t i = 0; i < vec->size; i++) {
        printf("%d ", vec->data[i]);
    }

    printf("\n");
}

// Освобождение памяти
void vector_free(Vector *vec) {
    free(vec->data);

    vec->data = NULL;
    vec->size = 0;
    vec->capacity = 0;
}

int main() {

 Vector vec;

    if (!vector_init(&vec)) {
        return 1;
    }

    vector_push_back(&vec, 10);
    vector_push_back(&vec, 20);
    vector_push_back(&vec, 30);
    vector_push_back(&vec, 40);

    vector_print(&vec);

    printf("Size: %zu\n", vec.size);
    printf("Capacity: %zu\n", vec.capacity);

    vector_free(&vec);

    return 0;
}