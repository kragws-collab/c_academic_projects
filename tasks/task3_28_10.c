#include <stdio.h>
// double и два указателя int
int main(void) {
    double a = 2124;
    double b = 2;
    double* p1 = &a;
    printf("%p\n", p1);
    
    return 0;
}