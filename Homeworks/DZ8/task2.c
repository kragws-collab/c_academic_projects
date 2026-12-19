#include <stdio.h> 
#include <stdlib.h> 
#

void *my_memmove(void *dest, const void *src, size_t n) {
    if (dest != NULL && src != NULL && n > 0 && dest != src) {
        unsigned char *d = (unsigned char *)dest;
        const unsigned char *s = (const unsigned char *)src;
        unsigned char *temp = (unsigned char *)malloc(n * sizeof(unsigned char));

        if (temp != NULL) {
            for (size_t i = 0; i < n; i++) {
                temp[i] = s[i];
            }
            for (size_t i = 0; i < n; i++) {
                d[i] = temp[i];
            }
            free(temp);
        }
    }

    return dest; 
}

int main(void) {
    char str[] = "aabbcc";
    printf("Исходная строка: %s\n", str);
    my_memmove(str + 2, str, 4);
    printf("Новая строка:    %s\n", str); 
    return 0;
}
