#include <stdio.h>

void sort_array(int arr[], int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                int tmp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = tmp;
            }
        }
    }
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

    sort_array(arr, n);

    printf("After sorting = {");
    for (int i = 0; i < n; i++) {
        printf("%d", arr[i]);
        if (i < n - 1) printf(", ");
    }
    printf("}\n");

    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += arr[i] * i;
    }

    printf("%d = ", sum);
    for (int i = 0; i < n; i++) {
        printf("%d * %d", arr[i], i);
        if (i < n - 1) printf(" + ");
    }
    printf("\n");

    return 0;
}