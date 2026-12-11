#include "mystrings.h"

int strlength(const char *str) {
    int len = 0;
    while (str[len] != '\0') {
        len++;
    }
    return len;
}

void strconcat(char *str1, const char *str2) {
    int len1 = strlength(str1);
    int i = 0;
    while (str2[i] != '\0') {
        str1[len1 + i] = str2[i];
        i++;
    }
    str1[len1 + i] = '\0';
}

int strcompare(const char *str1, const char *str2) {
    int i = 0;
    while (str1[i] != '\0' && str1[i] == str2[i]) {
        i++;
    }
    if ((unsigned char)str1[i] < (unsigned char)str2[i]) {
        return -1;
    }
    if ((unsigned char)str1[i] > (unsigned char)str2[i]) {
        return 1;
    }
    return 0;
}
