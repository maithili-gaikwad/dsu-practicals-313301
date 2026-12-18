#include <stdio.h>
#include <string.h>

#define MAX 100
#define LEN 50

void bubbleSortStrings(char arr[][LEN], int n) {
    int i, j;
    char temp[LEN];
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (strcmp(arr[j], arr[j + 1]) > 0) {
                strcpy(temp, arr[j]);
                strcpy(arr[j], arr[j + 1]);
                strcpy(arr[j + 1], temp);
            }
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

    bubbleSortStrings(arr, n);

    printf("Sorted strings:\n");
    for (i = 0; i < n; i++) {
        printf("%s\n", arr[i]);
    }

    return 0;
}
