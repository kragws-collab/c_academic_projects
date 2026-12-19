#include <stdio.h>
#include <stdbool.h>

int binary_search(const int *arr, size_t n, int target) {
    int found_index = -1; 

    if (arr != NULL && n > 0) {
        size_t left = 0;      
        size_t right = n - 1; 
        bool stop = false;    

        while (left <= right && !stop) {
            size_t mid = left + (right - left) / 2; // ЗДЕСЬ ЗАЩИТА ОТ ПЕРЕПОЛНЕНИЯ 

            if (arr[mid] == target) {
                found_index = (int)mid; 
                stop = true;            
            } else if (arr[mid] < target) {
                left = mid + 1;
            } else {
                if (mid == 0) {
                    stop = true;
                } else {
                    right = mid - 1;
                }
            }
        }
    }
    return found_index;
}

int main(void) {
    // ВЫЗЫВАЕМ Ф-Ю BINARY_SEARCH()
}