#include <stdio.h>

int upper_bound(const int *arr, size_t n, int target) {
    int found_index = -1;

    if (arr != NULL && n > 0) {
        size_t left = 0;
        size_t right = n; 

        while (left < right) {
            size_t mid = left + (right - left) / 2; // И ЗДЕСЬ ТОЖЕ ЗАЩИТА ОТ ПЕРЕПОЛНЕНИЯ

            if (arr[mid] <= target) {
                left = mid + 1;
            } else {
                right = mid;
            }
        }
        if (left > 0 && arr[left - 1] == target) {
            found_index = (int)(left - 1);
        }
    }
    return found_index; 
}

int main() {
    // ВЫЗЫВАЕМ Ф-ИЮ UPPER_BOUND()
}
