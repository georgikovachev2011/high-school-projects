#include <stdio.h>
#include "quadraticroots.h"

int main(void) {
    int ia = 1, ib = -5, ic = 6;
    float fa = 2, fb = 1.5, fc = -1;
    double da = 1, db = 2, dc = 5;
    QuadraticRootsResult r;

    r = findroots(ia, ib, ic);
    printf("int: ");
    if (r.norealroots == 1) {
        printf("no real roots\n");
    } else {
        printf("x1 = %f, x2 = %f\n", (double)r.x1, (double)r.x2);
    }

    r = findroots(fa, fb, fc);
    printf("float: ");
    if (r.norealroots == 1) {
        printf("no real roots\n");
    } else {
        printf("x1 = %f, x2 = %f\n", (double)r.x1, (double)r.x2);
    }

    r = findroots(da, db, dc);
    printf("double: ");
    if (r.norealroots == 1) {
        printf("no real roots\n");
    } else {
        printf("x1 = %f, x2 = %f\n", (double)r.x1, (double)r.x2);
    }

    return 0;
}
