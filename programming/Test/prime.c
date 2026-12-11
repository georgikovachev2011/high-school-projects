#include <stdio.h>

int is_prime(int n) {
    if (n < 2) return 0;

    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return 0;
        }
    }

    return 1;
}

int main(void) {
    int arr[] = {17, 220, 13, 91, 101, 64, 2, 1};
    int n = 8;
    int count_prime_numbers = 0;
    int largest_prime_number = 0;

    for (int i = 0; i < n; i++) {
        printf("%d", is_prime(arr[i]));
    }

    for (int i = 0; i < n; i++) {
        if (is_prime(arr[i]) == 1) count_prime_numbers++;
    }

    printf("%d", count_prime_numbers);

    for (int i = 0; i < n; i++) {
        if(is_prime(arr[i]) > largest_prime_number) largest_prime_number = arr[i];
    }

    printf("%d", largest_prime_number);

    return 0;
}
