#include <stdio.h>
#include <inttypes.h>

typedef enum {
    SUCCESS = 0,
    ERROR_CANT_OPEN_FILE = 1,
} error_code;

void create_bin_file(const char *filename) {
    error_code error = SUCCESS;
    FILE *out = fopen(filename, "wb");
    if (out == NULL) {
        perror ("Не удалось создать файл");
        error = ERROR_CANT_OPEN_FILE;  
    }
    if (error == SUCCESS) {
        int64_t seq[] = {1, 2, 3, 0, 7, 3, 8, 2, 9, 4, 6, 0, 8, 7, 3, 4,
                         9, 2, 9, 4, 7, 2, 0, 8, 2, 0, 7, 4, 9, 8, 2, 0};
        size_t n = sizeof(seq) / sizeof(seq[0]);

        fwrite(seq, sizeof(int64_t), n, out);
        fclose(out);
    }
}

int main(void) {
    return 0;
}