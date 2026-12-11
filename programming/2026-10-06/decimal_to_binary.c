#include <stdio.h>

long decimal_to_binary(int n) {
    if (n == 0) {
        return 0;                                   
    }

    return (n % 2) + 10 * decimal_to_binary(n / 2); 
}

int main(void) {
    int n;

    printf("Enter a non-negative number: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Output: %ld\n", decimal_to_binary(n));

    return 0;
}