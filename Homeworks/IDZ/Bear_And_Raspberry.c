#include <stdio.h>   
#include <stdbool.h> 

#define MAX_DAYS 100 

int main(void) {
    int exit_code = 0;
    int n = 0;
    int c = 0;
    int prices[MAX_DAYS] = {0};

    if (scanf("%d %d", &n, &c) == 2 && n >= 2 && n <= MAX_DAYS) {
        bool input_ok = true;
        int i = 0;

        while (i < n && input_ok) {
            if (scanf("%d", &prices[i]) != 1) {
                input_ok = false;
            }
            i++;
        }

        if (input_ok) {
            int max_profit = 0;

            for (int d = 0; d < n - 1; d++) {
                int current_profit = prices[d] - prices[d + 1] - c;

                if (current_profit > max_profit) {
                    max_profit = current_profit;
                }
            }
            printf("%d\n", max_profit);
        } else {
            exit_code = 1;
        }
    } else {
        exit_code = 1;
    }

    return exit_code;
}
