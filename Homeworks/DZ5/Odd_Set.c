#include <stdio.h>  
#include <stdbool.h> 

int main(void) {
    int exit_code = 0;
    int t = 0; 

    if (scanf("%d", &t) == 1 && t >= 1) {
        bool input_ok = true;
        int test_idx = 0;

        while (test_idx < t && input_ok) {
            int n = 0;

            if (scanf("%d", &n) == 1 && n >= 1) {
                int odd_count = 0; 
                int even_count = 0; 
                int total_nums = 2 * n;
                int i = 0;

                while (i < total_nums && input_ok) {
                    int val = 0;
                    if (scanf("%d", &val) == 1) {
                        if (val % 2 == 0) {
                            even_count++;
                        } else {
                            odd_count++;
                        }
                    } else {
                        input_ok = false;
                    }
                    i++;
                }

                if (input_ok) {
                    if (odd_count == even_count) {
                        printf("Yes\n");
                    } else {
                        printf("No\n");
                    }
                }
            } else {
                input_ok = false;
            }

            test_idx++;
        }

        if (!input_ok) {
            exit_code = 1;
        }
    } else {
        exit_code = 1;
    }

    return exit_code; 
}
