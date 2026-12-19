#include <stdio.h>
#include <math.h>

int jump_search(const int *arr, size_t n, int target) {
    int found_index = -1;

    if (arr != NULL && n > 0) {
        size_t step = (size_t)sqrt((double)n);
        if (step == 0) {
            step = 1;
        }

        size_t prev = 0; 
        size_t curr = step;

        while (curr < n && arr[curr - 1] < target) {
            prev = curr;
            curr += step;
        }
        size_t end = (curr < n) ? curr : n;

        while (prev < end && found_index == -1 && arr[prev] <= target) {
            if (arr[prev] == target) {
                found_index = (int)prev;
            }
            prev++;
        }
    }
    return found_index; 
}

int main (void) {
    // ВЫЗЫВАЕМ Ф-ИЮ JUMP_SEARCH()
}