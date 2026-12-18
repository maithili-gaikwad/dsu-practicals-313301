#include <stdio.h>
#include <string.h>

#define MAX 100
#define LEN 50

int binarySearchStrings(char arr[][LEN], int n, const char *key) {
    int low = 0;
    int high = n - 1;
    int mid, cmp;

    while (low <= high) {
        mid = low + (high - low) / 2;
        cmp = strcmp(arr[mid], key);
        if (cmp == 0) {
            return mid;
        } else if (cmp < 0) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return -1;
}

int main(void) {
    char arr[MAX][LEN];
    char key[LEN];
    int n, i, index;

    printf("Enter number of strings: ");
    scanf("%d", &n);
    printf("Enter %d strings in sorted order:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%49s", arr[i]);
    }
    printf("Enter string to search: ");
    scanf("%49s", key);

    index = binarySearchStrings(arr, n, key);
    if (index != -1) {
        printf("String \"%s\" found at position %d\n", key, index + 1);
    } else {
        printf("String \"%s\" not found\n", key);
    }

    return 0;
}
