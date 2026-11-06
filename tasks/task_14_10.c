#include <stdio.h>
// квадрат шахматный порядок
int main(void) {
    int number = 0;
    scanf("%d", &number);
    for (int i = 0; i < number; i++) {
        for (int j = 0; j < number; j++) {
            if ((i % 2 == 0 && j % 2 == 0) || (i % 2 != 0 && j % 2 != 0)) {
                printf("# ");
            } else {
                printf("* ");
            }
        }
        printf("\n");
    }
    return 0;
}