#include <stdio.h>
#include <stdbool.h>

void bubble_sort(int *arr, size_t n) {
    if (arr != NULL && n > 1) {
        size_t i = 0;
        bool swapped = true;

        while (i < n - 1 && swapped) {
            swapped = false;

            for (size_t j = 0; j < n - 1 - i; j++) {
                if (arr[j] > arr[j + 1]) {
                    int temp = arr[j];
                    arr[j] = arr[j + 1];
                    arr[j + 1] = temp;
                    swapped = true;
                }
            }
            i++;
        }
    }
}

int main() {
    // ВЫЗЫВАЕМ ФУНКЦИЮ BUBBLE_SORT() 
}