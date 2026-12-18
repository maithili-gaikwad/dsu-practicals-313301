#include <stdio.h>
#include <string.h>

#define MAX 100
#define LEN 50

void selectionSortStrings(char arr[][LEN], int n) {
    int i, j, minIdx;
    char temp[LEN];
    for (i = 0; i < n - 1; i++) {
        minIdx = i;
        for (j = i + 1; j < n; j++) {
            if (strcmp(arr[j], arr[minIdx]) < 0) {
                minIdx = j;
            }
        }
        if (minIdx != i) {
            strcpy(temp, arr[i]);
            strcpy(arr[i], arr[minIdx]);
            strcpy(arr[minIdx], temp);
        }
    }
}

int main(void) {
    char arr[MAX][LEN];
    int n, i;

    printf("Enter number of strings: ");
    scanf("%d", &n);
    printf("Enter %d strings:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%49s", arr[i]);
    }

    selectionSortStrings(arr, n);

    printf("Sorted strings:\n");
    for (i = 0; i < n; i++) {
        printf("%s\n", arr[i]);
    }

    return 0;
}
