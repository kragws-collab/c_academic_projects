#include <stdio.h>   
#include <stdbool.h> 

bool is_delim(char ch, const char *delim) {
    bool found = false;
    if (delim != NULL) {
        size_t i = 0;
        while (delim[i] != '\0' && !found) {
            if (delim[i] == ch) {
                found = true;
            }
            i++;
        }
    }
    return found;
}

char *my_strtok(char *dest, const char *src) {
    char *last = NULL;
    char *token_start = NULL;

    if (dest != NULL) {
        last = dest;
    }

    if (last != NULL && src != NULL) {
        while (*last != '\0' && is_delim(*last, src)) {
            last++;
        }

        if (*last != '\0') {
            token_start = last;

            while (*last != '\0' && !is_delim(*last, src)) {
                last++;
            }
            if (*last != '\0') {
                *last = '\0';
                last++;
            } else {
                last = NULL;
            }
        } else {
            last = NULL;
        }
    }

    return token_start;
}

int main(void) {
    char str[] = "  Мстители  Доктор     Дум ";
    const char *delims = " ,.";

    printf("Исходная строка: \"%s\"\n", str);
    printf("Слова:\n");

    char *token = my_strtok(str, delims);
    while (token != NULL) {
        printf("-> %s\n", token);
        token = my_strtok(NULL, delims);
    }

    return 0;
}