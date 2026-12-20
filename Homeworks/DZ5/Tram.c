#include <stdio.h>  
#include <stdbool.h> 

int main(void) {
    int exit_code = 0;
    int n = 0;

   
    if (scanf("%d", &n) == 1 && n >= 2) {
        int current_passengers = 0; 
        int max_capacity = 0;       
        bool input_ok = true;
        int i = 0;

        
        while (i < n && input_ok) {
            int exit_count = 0; 
            int enter_count = 0; 

            if (scanf("%d %d", &exit_count, &enter_count) == 2) {
                current_passengers = current_passengers - exit_count + enter_count;

                if (current_passengers > max_capacity) {
                    max_capacity = current_passengers;
                }
            } else {
                input_ok = false;
            }

            i++;
        }

        if (input_ok) {
            printf("%d\n", max_capacity);
        } else {
            exit_code = 1;
        }
    } else {
        exit_code = 1;
    }

    return exit_code;
}
