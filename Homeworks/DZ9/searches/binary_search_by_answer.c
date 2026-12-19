#include <stdio.h>
#include <stdbool.h>

int binary_search_by_answer(int left, int right, bool (*comp)(int)) {
    int answer = -1;

    if (comp != NULL && left <= right) {
        int low = left;
        int high = right;

        while (low < high) {
            int mid = low + (high - low) / 2; // И ЗДЕСЬ ЗАЩИТА ОТ ПЕРЕПОЛНЕНИЯ

            if (comp(mid)) {
                high = mid;
            } else {
                low = mid + 1;
            }
        }
        if (comp(low)) {
            answer = low;
        }
    }

    return answer; 
}

int main(void) {
    // ВЫЗЫВАЕМ Ф-Ю BINARY_SEARCH_BY_ANSWER()
}