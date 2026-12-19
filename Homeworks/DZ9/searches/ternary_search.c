#include <stdio.h>

double ternary_search(double left, double right, double eps, double (*comp)(double)) {
    double result = 0.0;

    if (comp != NULL && left <= right && eps > 0.0) {
        double l = left;
        double r = right;

        while (r - l > eps) {
            double m1 = l + (r - l) / 3.0;
            double m2 = r - (r - l) / 3.0;

            if (comp(m1) < comp(m2)) {
                l = m1;
            } else {
                r = m2;
            }
        }
        result = l + (r - l) / 2.0;
    }

    return result;
}

int main(void) {
    //ВЫЗЫВАЕМ Ф-ИЮ TERNARY_SEARCH()
}