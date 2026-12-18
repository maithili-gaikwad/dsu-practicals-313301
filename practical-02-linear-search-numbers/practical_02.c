#include <stdio.h>

#define MAX 100

int linearSearch(int arr[], int n, int key) {
    int i;
    for (i = 0; i < n; i++) {
        if (arr[i] == key) {
            return i;
        }
    }
    return -1;
}

int main(void) {
    int arr[MAX];
    int n, key, i, index;

    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d numbers: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Enter number to search: ");
    scanf("%d", &key);

    index = linearSearch(arr, n, key);
    if (index != -1) {
        printf("Element %d found at position %d\n", key, index + 1);
    } else {
        printf("Element %d not found\n", key);
    }

    return 0;
}
