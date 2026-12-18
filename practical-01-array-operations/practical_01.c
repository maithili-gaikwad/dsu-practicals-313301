#include <stdio.h>

#define MAX 100

void create(int arr[], int *n) {
    int i;
    printf("Enter number of elements: ");
    scanf("%d", n);
    if (*n < 0 || *n > MAX) {
        printf("Invalid size\n");
        *n = 0;
        return;
    }
    printf("Enter %d elements: ", *n);
    for (i = 0; i < *n; i++) {
        scanf("%d", &arr[i]);
    }
}

void display(int arr[], int n) {
    int i;
    if (n == 0) {
        printf("Array is empty\n");
        return;
    }
    printf("Array elements: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void insertElement(int arr[], int *n) {
    int pos, val, i;
    if (*n >= MAX) {
        printf("Array is full\n");
        return;
    }
    printf("Enter position (1 to %d): ", *n + 1);
    scanf("%d", &pos);
    if (pos < 1 || pos > *n + 1) {
        printf("Invalid position\n");
        return;
    }
    printf("Enter value to insert: ");
    scanf("%d", &val);
    for (i = *n; i >= pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos - 1] = val;
    (*n)++;
    printf("Element inserted\n");
}

void deleteElement(int arr[], int *n) {
    int pos, i;
    if (*n == 0) {
        printf("Array is empty\n");
        return;
    }
    printf("Enter position to delete (1 to %d): ", *n);
    scanf("%d", &pos);
    if (pos < 1 || pos > *n) {
        printf("Invalid position\n");
        return;
    }
    printf("Deleted element: %d\n", arr[pos - 1]);
    for (i = pos - 1; i < *n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    (*n)--;
}

int main(void) {
    int arr[MAX];
    int n = 0;
    int choice;

    while (1) {
        printf("\n1. Create\n2. Insert\n3. Delete\n4. Display\n5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                create(arr, &n);
                break;
            case 2:
                insertElement(arr, &n);
                break;
            case 3:
                deleteElement(arr, &n);
                break;
            case 4:
                display(arr, n);
                break;
            case 5:
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
}
