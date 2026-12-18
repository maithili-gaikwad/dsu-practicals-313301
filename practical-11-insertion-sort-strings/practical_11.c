#include <stdio.h>
#include <string.h>

#define MAX 100
#define LEN 50

void insertionSortStrings(char arr[][LEN], int n) {
    int i, j;
    char key[LEN];
    for (i = 1; i < n; i++) {
        strcpy(key, arr[i]);
        j = i - 1;
        while (j >= 0 && strcmp(arr[j], key) > 0) {
            strcpy(arr[j + 1], arr[j]);
            j--;
        }
        strcpy(arr[j + 1], key);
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

    insertionSortStrings(arr, n);

    printf("Sorted strings:\n");
    for (i = 0; i < n; i++) {
        printf("%s\n", arr[i]);
    }

    return 0;
}
