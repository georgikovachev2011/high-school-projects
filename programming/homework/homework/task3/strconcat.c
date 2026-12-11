#include <stdio.h>
#include "mystrings.h"

int main(int argc, char **argv) {
    char str1[101] = "";
    strconcat(str1, argv[1]);
    strconcat(str1, argv[2]);
    printf("%s\n", str1);
    return 0;
}
