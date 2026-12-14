#ifndef VECTORS_H
#define VECTORS_H


#define EPS 1e-12

typedef struct {
    double x;
    double y;
    double z;
} Vector;

typedef enum {
    SUCCESS = 0,
    ERROR_PRINT_FILE_IS_NOT_SUCCEEDED = 1,
    ERROR_FILE_OPENING_IS_NOT_SUCCEEDED = 2,
    ERROR_CREATE_TEMP_FILE_IS_NOT_SUCCEEDED = 3,
    ERROR_REMOVE_OLD_FILE = 4,
    ERROR_RENAME_TEMP_FILE = 5,
    ERROR_NOT_ENOUGH_ARGS = 6,
} error_code;

int is_orthogonal (Vector a, Vector v);
error_code filter(const char *filename, Vector a);
error_code print_file(const char *filename);
error_code reset_vectors_file(const char *filename);

#endif