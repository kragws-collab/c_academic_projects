#include <stdio.h>
#include <stdbool.h>

int linear_search_if(const int *arr, size_t n, bool (*comp)(int)) {
    int found_index = -1;
    size_t i = 0;

    if (arr != NULL && comp != NULL) {
        while (i < n && found_index == -1) {
            if (comp(arr[i])) {
                found_index = (int)i; 
            }
            i++;
        }
    }

    return found_index; 
}

bool is_even(int x) { // НАПРИМЕР ФУНКЦИЯ ПРОВЕРКИ ЧЕТНОСТИ
    return x % 2 == 0;
}

int main(void) {
    // ВЫЗЫВАЕМ ФУНКЦИЮ LINEAR_SEARCH_IF() И IS_EVEN()
}