#include <stdio.h>
#include "mystrings.h"

int main(int argc, char **argv) {
    if (argc != 3) {
        printf("Error: expected 2 arguments.\n");
        return 1;
    }
    printf("%d\n", strcompare(argv[1], argv[2]));
    return 0;
}
