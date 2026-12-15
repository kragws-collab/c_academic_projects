#include <stdio.h>
#include "sequences.h"

int main(void) {
    // УДАЛЕНИЕ ВСЕХ МИНИМУМОМ ПОСЛЕДОВАТЕЛЬНОСТИ 
    const char *filename = "sequence.bin";
    error_code error = create_bin_file(filename);

    if (error == SUCCESS) {
        printf("Исходные последовательности\n");
        error = print_bin_file(filename);
    }
    if (error == SUCCESS) {
        error = filter_sequence(filename);
    }
    if (error == SUCCESS) {
        printf("\nПосле удаления минимумов\n");
        error = print_bin_file(filename);
    }

    return error;
}