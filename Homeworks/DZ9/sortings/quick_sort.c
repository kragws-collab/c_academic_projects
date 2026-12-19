#include <stdio.h>

void quick_sort(int *arr, int left, int right) {
    // Базовый случай: массив существует и в текущем участке больше одного элемента
    if (arr != NULL && left >= 0 && left < right) {
        int i = left; 
        int j = right; 

        int pivot = arr[left + (right - left) / 2]; // ЗАЩИТА ОТ ПЕРЕПОЛНЕНИЯ

        while (i <= j) {
            while (arr[i] < pivot) {
                i++;
            }
            while (arr[j] > pivot) {
                j--;
            }
            if (i <= j) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;

                i++;
                j--;
            }
        }
        if (left < j) {
            quick_sort(arr, left, j);
        }
        if (i < right) {
            quick_sort(arr, i, right);
        }
    }
}

int main() {
    // ВЫЗЫВАЕМ ФУНКЦИЮ QUICK_SORT() 
}