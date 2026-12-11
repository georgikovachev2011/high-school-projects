#include <stdio.h>
#include <stdlib.h>

#define compare(x, y) ((x) > (y) ? (x) : (y))

int main(void) {
    int a = 10;
    int b = 20;
    int max = compare(a, b);
    printf("The maximum value is: %d\n", max);

    return EXIT_SUCCESS;
}