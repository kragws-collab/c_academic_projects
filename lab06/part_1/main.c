#include <stdio.h>
#include "vectors.h"

int main(void) {
    // УДАЛЕНИЕ ВЕКТОРОВ, ОРТОГОНАЛЬНЫХ ДАННОМУ
    Vector a;
    error_code error = SUCCESS;
    if(scanf("%lf %lf %lf", &a.x, &a.y, &a.z) != 3) {
        perror("\nОшибка ввода координат");
        error = ERROR_NOT_ENOUGH_ARGS;
    };
    if (error == SUCCESS) {
        filter("vectors.txt", a);
        print_file("vectors.txt");
}
    reset_vectors_file("vectors.txt");
    return 0;
}


