#include <stdio.h>

int is_prime_num(int num) {
    if (num <= 1) return 0;

    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) return 0;
    }

    return 1;
}

int sum_of_prime_num(int arr[], int size) {
    int total_sum = 0;

    for (int i = 0; i < size; i++) {
        if (is_prime_num(arr[i])) {
            total_sum += arr[i];
        }
    }

    return total_sum;
}

int main(void) {
    int arr[100];
    int n;

    printf("Enter number of elements (max 100): ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Invalid size.\n");
        return 1;
    }

    printf("Enter %d numbers: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int sum = sum_of_prime_num(arr, n);

    printf("%d", sum);
    int first = 1;
    for (int i = 0; i < n; i++) {
        if (is_prime_num(arr[i])) {
            printf(first ? " = %d" : " + %d", arr[i]);
            first = 0;
        }
    }
    printf("\n");

    return 0;
}
