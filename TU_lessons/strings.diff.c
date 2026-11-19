#include <stdio.h>

int string_difference (const char * string1, const char * string2) {
    int diff = 0;
    int breakpoint = 0;
    for (size_t i = 0; (string1[i] != '\0' && string2[i] != '\0') && breakpoint == 0; i++) {
        diff = string1[i] - string2[i];
        if (diff != 0) breakpoint = 1;
    }
    return diff;
}

int main(void) {
    char string1[100] = "abc";
    char string2[100] = "abc";
    if (string_difference(string1, string2) == 0) {
        puts("Строки не равны");
    } else if (string_difference(string1, string2) == 0) {
        puts("Строки равны");
    }
    return 0;
}