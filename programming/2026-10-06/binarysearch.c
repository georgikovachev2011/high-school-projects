#include <stdio.h>

int binary_search(int arr[], int size, int target) {
    int left = 0;
    int right = size - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;    

        if (arr[mid] == target) {
            return mid;                         
        } else if (arr[mid] < target) {
            left = mid + 1;                     
        } else {
            right = mid - 1;                    
        }
    }

    return -1;                                  
}

int main(void) {
    int arr[100];
    int n, target;

    printf("Enter number of elements (max 100): ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Invalid size.\n");
        return 1;
    }

    printf("Enter %d numbers in ascending order: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter number to search for: ");
    scanf("%d", &target);

    printf("Output: %d\n", binary_search(arr, n, target));

    return 0;
}