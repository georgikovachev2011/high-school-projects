#include <stdio.h>

int main(void) {
    int num;
    int product = 1;

    printf("Enter a number: ");
    scanf("%d", &num);

    while (num > 0) {
        int digit = num % 10;
        product *= digit;
        num /= 10;
    }

    printf("Product of digits: %d\n", product);

    return 0;
}