#include "sequences.h"
#include <stdio.h>
#include <inttypes.h>

error_code create_bin_file(const char *filename) {
    error_code error = SUCCESS;
    FILE *out = fopen(filename, "wb");
    if (out == NULL) {
        perror ("Не удалось создать файл!");
        error = ERROR_CANT_CREATE_FILE;  
    }
    if (error == SUCCESS) {
        int64_t seq[] = {1, 2, 3, 0, 7, 3, 8, 2, 9, 4, 6, 0, 8, 7, 3, 4,
                         9, 2, 9, 4, 7, 2, 0, 8, 2, 0, 7, 4, 9, 8, 2, 0};
        size_t n = sizeof(seq) / sizeof(seq[0]);

        fwrite(seq, sizeof(int64_t), n, out);
        fclose(out);
    }
    return error;
}

error_code filter_sequence(const char *filename) {
    error_code error = SUCCESS;
    FILE *in = fopen(filename, "rb");
    if (in == NULL) {
        perror("Не удалось прочитать файл!");
        error = ERROR_CANT_READ_FILE;
    }
    FILE *tmp;
    if (error == SUCCESS) {
        tmp = fopen("tmp.bin", "wb");
        if (tmp == NULL) {
            fclose(in);
            perror("Не удалось прочитать файл!");
            error = ERROR_CANT_CREATE_TEMP_FILE;
        }
    }
    int64_t num;
    int64_t min_val;

    if (error == SUCCESS) {
        while (fread(&num, sizeof(int64_t), 1, in) == 1) {
            if (num == 0) {
                fwrite(&num, sizeof(int64_t), 1, tmp);
            } else {
                long start_pos = ftell(in) - (long)sizeof(int64_t);
                min_val = num;
                while (fread(&num, sizeof(int64_t), 1, in) == 1 && num != 0) {
                    if (num < min_val) min_val = num;
                }
                fseek(in, start_pos, SEEK_SET);
                while (fread(&num, sizeof(int64_t), 1, in) == 1 && num != 0) {
                    if (num != min_val) {
                        fwrite(&num, sizeof(int64_t), 1, tmp);
                    }
                }
                
                int64_t zero = 0;
                fwrite(&zero, sizeof(int64_t), 1, tmp);
            }
        }
        fclose(in);
        fclose(tmp);
        if (remove(filename) != 0) {
            perror("Ошибка удаления старого файла!");
            error = ERROR_REMOVE_OLD_FILE;
            }
        if (error == SUCCESS && rename("tmp.bin", filename) != 0) {
                perror("Ошибка переименовывания временного файла");
                error = ERROR_RENAME_TEMP_FILE;
            }
    }
    return error;
}

error_code print_bin_file(const char *filename) {
    error_code error = SUCCESS;
    FILE *out = fopen(filename, "rb");
    if (out == NULL) {
        perror("Не удалось прочитать файл");
        error = ERROR_CANT_READ_FILE;
    }
    int64_t num;
    if (error == SUCCESS) {
    while (fread(&num, sizeof(int64_t), 1, out) == 1) {
        if (num == 0) {
            printf("%ld\n", num);
        } else {
            printf("%ld ", num);
            }
        }
    fclose(out);
    }
    return error;
}