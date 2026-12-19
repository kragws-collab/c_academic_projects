#include <stdio.h>
#include <stdbool.h>

void_heap_sort(int *arr, size_t n) {
    if (arr != NULL && n > 1) {
        size_t start = n / 2; 
        size_t end = n;       

        while (end > 1) {
            if (start > 0) {
                start--;
            } else {
                end--;
                int temp = arr[0];
                arr[0] = arr[end];
                arr[end] = temp;
            }

            size_t root = start;
            bool done = false;

            while (!done) {
                size_t largest = root;
                size_t left = 2 * root + 1;
                size_t right = 2 * root + 2;

                if (left < end && arr[left] > arr[largest]) {
                    largest = left;
                }
                if (right < end && arr[right] > arr[largest]) {
                    largest = right;
                }

                if (largest != root) {
                    int temp = arr[root];
                    arr[root] = arr[largest];
                    arr[largest] = temp;
                    root = largest;
                } else {
                    done = true;
                }
            }
        }
    }
}

int main() {
    // ВЫЗЫВАЕМ ФУНКЦИЮ HEAP_SORT() 
}