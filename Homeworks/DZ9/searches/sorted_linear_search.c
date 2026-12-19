#include <stdio.h>

int sorted_linear_search(const int *arr, size_t n, int target) {
    int found_index = -1;
    size_t i = 0;

    if (arr != NULL) {
        while (i < n && found_index == -1 && arr[i] <= target) {
            if (arr[i] == target) {
                found_index = (int)i;
            }
            i++;
        }
    }

    return found_index;
}

int main (void) {
    // ВЫЗЫВАЕМ Ф-ИЮ SORTED_LINEAR_SEARCH()    
}