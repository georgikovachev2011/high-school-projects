#include <stdio.h>
#include "mystrings.h"

int main(int argc, char **argv) {
    printf("%d\n", strlength(argv[1]));
    return 0;
}
