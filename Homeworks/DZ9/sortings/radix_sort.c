#include <stdio.h>

void radix_sort(int *arr, size_t n) {
    if (arr != NULL && n > 1) {
        int max_val = arr[0];
        for (size_t i = 1; i < n; i++) {
            if (arr[i] > max_val) {
                max_val = arr[i];
            }
        }

        int *output = (int *)malloc(n * sizeof(int));

        if (output != NULL) {
            for (long long exp = 1; max_val / exp > 0; exp *= 10) {
                size_t count[10] = {0}; 

                for (size_t i = 0; i < n; i++) {
                    size_t digit = (size_t)((arr[i] / exp) % 10);
                    count[digit]++;
                }
                for (size_t d = 1; d < 10; d++) {
                    count[d] += count[d - 1];
                }
                for (size_t i = n; i > 0; i--) {
                    size_t idx = i - 1;
                    size_t digit = (size_t)((arr[idx] / exp) % 10);
                    count[digit]--;
                    output[count[digit]] = arr[idx];
                }
                for (size_t i = 0; i < n; i++) {
                    arr[i] = output[i];
                }
            }
            free(output);
        }
    }
}

int main() {
    // ВЫЗЫВАЕМ ФУНКЦИЮ RADIX_SORT() 
}