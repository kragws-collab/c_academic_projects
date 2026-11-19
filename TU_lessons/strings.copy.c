#include <stdio.h>
#include <string.h>

char * string_copy(const char *string, char *copy, size_t size) {
    for (size_t i = 0; i < size; i++) {
        copy[i] = string[i];
    }
    return copy;
}

int main(void) {
    size_t n = 0;
    scanf("%zu", &n);
    char copy[100] = "";
    char string[100] = "abrakadabra";
    if (n <= strlen(string)) {
        char *res = string_copy(string, copy, n);
        printf("%s\n", res);
    } else {
        puts("n слишком большой!");
    }
    return 0;
}