#include <stdio.h>
#include <stdbool.h>

void comb_sort(int *arr, size_t n) {
    if (arr != NULL && n > 1) {
        size_t gap = n;     
        bool swapped = true; 

        while (gap > 1 || swapped) {
            gap = (gap * 1000) / 1247;
            if (gap < 1) {
                gap = 1;
            }
            swapped = false;

            for (size_t i = 0; i + gap < n; i++) {
                if (arr[i] > arr[i + gap]) {
                    int temp = arr[i];
                    arr[i] = arr[i + gap];
                    arr[i + gap] = temp;
                    swapped = true;
                }
            }
        }
    }
}

int main() {
    // ВЫЗЫВАЕМ ФУНКЦИЮ COMB_SORT() 
}