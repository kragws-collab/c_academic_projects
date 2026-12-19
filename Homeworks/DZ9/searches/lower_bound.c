#include <stdio.h>

int lower_bound(const int *arr, size_t n, int target) {
    int result = -1;

    if (arr != NULL) {
        size_t left = 0;
        size_t right = n;

        while (left < right) {
            size_t mid = left + (right - left) / 2; // ТУТ ТОЖЕ ЗАЩИТА ОТ ПЕРПЕПОЛНЕНИЯ

            if (arr[mid] < target) {
                left = mid + 1;
            } else {
                right = mid;
            }
        }
        result = (int)left;
    }

    return result;
}

int main(void) {
    // ВЫЗЫВАЕМ Ф-ИЮ LOWER_BOUND()
}