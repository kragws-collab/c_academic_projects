#include <stdio.h>

void merge_sort_rec(int *arr, int *temp, size_t left, size_t right) {
    if (left < right) {
        size_t mid = left + (right - left) / 2;

        merge_sort_rec(arr, temp, left, mid);
        merge_sort_rec(arr, temp, mid + 1, right);

        size_t i = left;
        size_t j = mid + 1;
        size_t k = left;

        while (i <= mid && j <= right) {
            if (arr[i] <= arr[j]) {
                temp[k++] = arr[i++];
            } else {
                temp[k++] = arr[j++];
            }
        }
        while (i <= mid) {
            temp[k++] = arr[i++];
        }
        while (j <= right) {
            temp[k++] = arr[j++];
        }

        for (size_t idx = left; idx <= right; idx++) {
            arr[idx] = temp[idx];
        }
    }
}

void merge_sort(int *arr, size_t n) {
    if (arr != NULL && n > 1) {
        int *temp = (int *)malloc(n * sizeof(int));
        if (temp != NULL) {
            merge_sort_rec(arr, temp, 0, n - 1);
            free(temp);
        }
    }
}

int main() {
    // ВЫЗЫВАЕМ ФУНКЦИЮ MERGE_SORT() и MERGE_SORT_REC()
}