#include <stdio.h>   
#include <stdbool.h> 

int main(void) {
    int exit_code = 0;
    int n = 0;

    if (scanf("%d", &n) == 1 && n >= 1) {
        int first_score = 0;

        if (scanf("%d", &first_score) == 1) {
            int min_score = first_score; 
            int max_score = first_score; 
            int amazing_count = 0;       
            bool input_ok = true;
            int i = 1;

            while (i < n && input_ok) {
                int current_score = 0;

                if (scanf("%d", &current_score) == 1) {
                    if (current_score > max_score) {
                        max_score = current_score;
                        amazing_count++;
                    } else if (current_score < min_score) {                       
                        min_score = current_score;
                        amazing_count++;
                    }
                } else {
                    input_ok = false;
                }

                i++;
            }

            if (input_ok) {
                printf("%d\n", amazing_count);
            } else {
                exit_code = 1;
            }
        } else {
            exit_code = 1;
        }
    } else {
        exit_code = 1;
    }

    return exit_code;
}
