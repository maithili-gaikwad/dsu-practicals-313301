#include <stdio.h>
#include <string.h>

#define MAX 100
#define LEN 50

int linearSearchStrings(char arr[][LEN], int n, const char *key) {
    int i;
    for (i = 0; i < n; i++) {
        if (strcmp(arr[i], key) == 0) {
            return i;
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
    printf("Enter %d strings:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%49s", arr[i]);
    }
    printf("Enter string to search: ");
    scanf("%49s", key);

    index = linearSearchStrings(arr, n, key);
    if (index != -1) {
        printf("String \"%s\" found at position %d\n", key, index + 1);
    } else {
        printf("String \"%s\" not found\n", key);
    }

    return 0;
}
