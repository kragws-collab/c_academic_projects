#include <stdio.h>

void selection_sort(int *arr, size_t n) {
    if (arr != NULL && n > 1) {
        for (size_t i = 0; i < n - 1; i++) {
            size_t min_index = i;

            for (size_t j = i + 1; j < n; j++) {
                if (arr[j] < arr[min_index]) {
                    min_index = j;
                }
            }
            if (min_index != i) {
                int temp = arr[i];
                arr[i] = arr[min_index]; 
                arr[i] = arr[min_index];
                arr[min_index] = temp;
            }
        }
    }
}

int main() {
    // ВЫЗЫВАЕМ ФУНКЦИЮ SELECTION_SORT() 
}