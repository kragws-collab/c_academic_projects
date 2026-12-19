#include <stdio.h>
#include <stdbool.h>

size_t count_if(const int *arr, size_t n, bool (*comp)(int)) {
    size_t count = 0; 

    if (arr != NULL && comp != NULL) {
        for (size_t i = 0; i < n; i++) {
            if (comp(arr[i])) {
                count++;
            }
        }
    }
    return count; 
}

bool is_more_than_5(int x) {
    return x > 5;
}


int main(void) {
    // ВЫЗЫВАЕМ ФУНКЦИЮ COUNT_IF() и IS_MORE_THAN_5()
}
