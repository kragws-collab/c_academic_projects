#include <stdio.h>

void counting_sort(int *arr, size_t n, int min_val, int max_val) {
    if (arr != NULL && n > 1 && min_val <= max_val) {
        size_t range = (size_t)((long long)max_val - (long long)min_val + 1);

        size_t *count = (size_t *)calloc(range, sizeof(size_t));

        if (count != NULL) {
            for (size_t i = 0; i < n; i++) {
                if (arr[i] >= min_val && arr[i] <= max_val) {
                    size_t idx = (size_t)((long long)arr[i] - (long long)min_val);
                    count[idx]++;
                }
            }

            size_t pos = 0; 
            for (size_t i = 0; i < range; i++) {
                while (count[i] > 0 && pos < n) {
                    arr[pos] = (int)((long long)i + (long long)min_val);
                    pos++;
                    count[i]--;
                }
            }
            free(count);
        }
    }
}   

int main() {
    // ВЫЗЫВАЕМ ФУНКЦИЮ COUNTING_SORT() 
}