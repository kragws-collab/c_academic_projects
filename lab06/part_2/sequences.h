#ifndef SEQUENCES_H
#define SEQUENCES_H

typedef enum {
    SUCCESS = 0,
    ERROR_CANT_CREATE_FILE = 1,
    ERROR_CANT_READ_FILE = 2,
    ERROR_CANT_CREATE_TEMP_FILE = 3,
    ERROR_REMOVE_OLD_FILE = 4,
    ERROR_RENAME_TEMP_FILE = 5,
} error_code;

error_code create_bin_file(const char *filename);
error_code filter_sequence(const char *filename);
error_code print_bin_file(const char *filename);

#endif
