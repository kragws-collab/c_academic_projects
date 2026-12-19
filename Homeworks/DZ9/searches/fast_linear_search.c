#include <stdio.h>

int fast_linear_search(int *arr, size_t n, int target) {
    int found_index = -1; 
    size_t i = 0;

    if (arr != NULL && n > 0) {
        arr[n] = target;

        while (arr[i] != target) {
            i++;
        }

        if (i < n) {
            found_index = (int)i;
        }
    }

    return found_index; 
}

int main(void) {
    // ВЫЗЫВАЕМ Ф-ИЮ FAST_LINEAR_SEARCH()
}