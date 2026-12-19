#include <stdio.h>

int linear_search(const int *arr, size_t n, int target) {
    int found_index = -1; 
    size_t i = 0;

    if (arr != NULL) {
        while (i < n && found_index == -1) {
            if (arr[i] == target) {
                found_index = (int)i; // Записываем результат, цикл сам остановится на следующей проверке
            }
            i++;
        }
    }
    return found_index;
}

int main(void) {
    //ВЫЗЫВАЕМ Ф-ИЮ LINEAR_SEARCH()
}