#include <stdio.h> 

int main(void) {
    int exit_code = 0;
    int n = 0;

    if (scanf("%d", &n) == 1 && n > 0) {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (j < i) {
                    printf("*");
                } else if (j > i) {
                    printf("#");
                } else {
                    if (i % 2 == 0) {
                        printf("#");
                    } else {
                        printf("*");
                    }
                }
            }
            printf("\n");
        }
    } else {
        exit_code = 1;
    }

    return exit_code; 
}
