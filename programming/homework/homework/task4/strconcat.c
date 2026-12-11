#include <stdio.h>
#include "mystrings.h"

int main(int argc, char **argv) {
    if (argc != 3) {
        printf("Error: expected 2 arguments.\n");
        return 1;
    }
    if (strlength(argv[1]) > 50 || strlength(argv[2]) > 50) {
        printf("Error: the maximum size of the strings must not exceed 50 characters.\n");
        return 1;
    }
    char str1[101] = "";
    strconcat(str1, argv[1]);
    strconcat(str1, argv[2]);
    printf("%s\n", str1);
    return 0;
}
