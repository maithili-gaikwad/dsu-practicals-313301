#include <stdio.h>

#define MAX 100

int binarySearch(int arr[], int n, int key) {
    int low = 0;
    int high = n - 1;
    int mid;

    while (low <= high) {
        mid = low + (high - low) / 2;
        if (arr[mid] == key) {
            return mid;
        } else if (arr[mid] < key) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return -1;
}

int main(void) {
    int arr[MAX];
    int n, key, i, index;

    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d sorted numbers: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Enter number to search: ");
    scanf("%d", &key);

    index = binarySearch(arr, n, key);
    if (index != -1) {
        printf("Element %d found at position %d\n", key, index + 1);
    } else {
        printf("Element %d not found\n", key);
    }

    return 0;
}
