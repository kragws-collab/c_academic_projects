#include "vectors.h"
#include <stdio.h>
#include <math.h>

int is_orthogonal (Vector a, Vector v) {
    // 1 -> векторы ортогональны
    // 0 -> векторы неортогональны
    int key = 0; 
    if (fabs(a.x * v.x + a.y *v.y + a.z * v.z) < EPS) {
        key = 1;
    }
    return key;
}

error_code filter(const char *filename, Vector a) {
    FILE *in = fopen(filename, "r");
    Vector current_vector;
    error_code error = SUCCESS;
    if (in == NULL) {
        perror("Не удалось открыть исходный файл!");
        error = ERROR_FILE_OPENING_IS_NOT_SUCCEEDED;
    }
    if (error == SUCCESS) {
        FILE *tmp= fopen("tmp.txt", "w");
        if (tmp == NULL) {
            perror("Не удалось создать временный файл!");
            error = ERROR_CREATE_TEMP_FILE_IS_NOT_SUCCEEDED;
            fclose(in);
        }
        if (error == SUCCESS) {
            while(fscanf(in, "%lf %lf %lf", &current_vector.x, &current_vector.y, &current_vector.z) == 3) {
                if (is_orthogonal(a, current_vector) == 0) {
                    fprintf(tmp, "%g %g %g\n", current_vector.x, current_vector.y, current_vector.z);
                }
            }
            fclose(in);
            fclose(tmp);
            if (remove(filename) != 0) {
                perror("Ошибка удаления старого файла!");
                error = ERROR_REMOVE_OLD_FILE;
            }
            if (rename("tmp.txt", filename) != 0 && error == SUCCESS) {
                perror("Ошибка переименовывания временного файла");
                error = ERROR_RENAME_TEMP_FILE;
            }
        }
    }
    return error;
}

error_code reset_vectors_file(const char *filename) {
    error_code error = SUCCESS;
    FILE *out = fopen(filename, "w");
    if (out == NULL) {
        perror("Не удалось создать тестовый файл");
        error = ERROR_FILE_OPENING_IS_NOT_SUCCEEDED;
    }
    if (error == SUCCESS) {
        fprintf(out, "1 1 1\n");
        fprintf(out, "2 -1 0\n");
        fprintf(out, "-2 4 0.5\n");
        fprintf(out, "-3 0 1\n");
        fprintf(out, "0 0 0\n");
        fclose(out);
    }
    return error;
}

error_code print_file(const char *filename) {
    Vector vec;
    error_code error = SUCCESS;
    FILE *out = fopen(filename, "r");
    if (out == NULL) {
        perror("Ошибка открытия файла для вывода");
        error = ERROR_PRINT_FILE_IS_NOT_SUCCEEDED;
    }
    if (error == SUCCESS) {
        while(fscanf(out, "%lf %lf %lf", &vec.x, &vec.y, &vec.z) == 3) {
            printf("%g %g %g\n", vec.x, vec.y, vec.z);
        }
        fclose(out);
    }
    return error;
}
