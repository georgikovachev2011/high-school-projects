#include <math.h>
#include "quadraticroots.h"

QuadraticRootsResult findroots(long double a, long double b, long double c) {
    QuadraticRootsResult r;
    long double d;

    r.x1 = 0;
    r.x2 = 0;
    r.norealroots = 0;

    d = b * b - 4 * a * c;

    if (d < 0) {
        r.norealroots = 1;
    } else {
        r.x1 = (-b + sqrtl(d)) / (2 * a);
        r.x2 = (-b - sqrtl(d)) / (2 * a);
    }

    return r;
}
