#include <stdio.h>
// квадрат рисунок наполовину
int main(void) {
    int number;
    scanf("%d", &number);
    for (int i = 0; i <= number; i++) {
        for (int j = 0; j <= number; j++) {
            if (j < i) {
                printf("* ");
            } else {
                printf("# "); 
            }
        }
        printf("\n");
    }
    return 0;
}