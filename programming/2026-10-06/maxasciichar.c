#include <stdio.h>
#include <string.h>

char max_ascii_char(const char str[]) {
    char max = str[0];                  

    for (int i = 1; str[i] != '\0'; i++) {
        if (str[i] > max) {
            max = str[i];               
        }
    }

    return max;
}

int main(void) {
    char str[100];

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = '\0';     

    if (str[0] == '\0') {
        printf("The string is empty.\n");
        return 1;
    }

    printf("Output: '%c'\n", max_ascii_char(str));

    return 0;
}