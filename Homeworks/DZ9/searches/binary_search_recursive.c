#include <stdio.h>

int binary_search_recursive(const int *arr, int left, int right, int target) {
    int found_index = -1; 

    if (arr != NULL && left >= 0 && left <= right) {
        int mid = left + (right - left) / 2;

        if (arr[mid] == target) {
            
            found_index = mid;
        } else if (arr[mid] < target) {
            found_index = binary_search_recursive(arr, mid + 1, right, target);
        } else {
            found_index = binary_search_recursive(arr, left, mid - 1, target);
        }
    }

    return found_index;
}

int main(void) {
    // ВЫЗЫВАЕМ Ф-Ю BINARY_SEARCH_RECURSIVE()
}