#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *front = NULL;
struct Node *rear = NULL;

void enqueue(int value) {
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    if (newNode == NULL) {
        printf("Memory allocation failed\n");
        return;
    }
    newNode->data = value;
    if (front == NULL) {
        front = newNode;
        rear = newNode;
        rear->next = front;
    } else {
        rear->next = newNode;
        rear = newNode;
        rear->next = front;
    }
    printf("Inserted %d\n", value);
}

void dequeue(void) {
    struct Node *temp;
    if (front == NULL) {
        printf("Circular Queue Underflow\n");
        return;
    }
    temp = front;
    printf("Deleted %d\n", temp->data);
    if (front == rear) {
        front = NULL;
        rear = NULL;
    } else {
        front = front->next;
        rear->next = front;
    }
    free(temp);
}

void display(void) {
    struct Node *temp = front;
    if (front == NULL) {
        printf("Circular Queue is empty\n");
        return;
    }
    printf("Circular Queue: ");
    do {
        printf("%d ", temp->data);
        temp = temp->next;
    } while (temp != front);
    printf("\n");
}

void freeQueue(void) {
    struct Node *temp;
    if (front == NULL) {
        return;
    }
    rear->next = NULL;
    while (front != NULL) {
        temp = front;
        front = front->next;
        free(temp);
    }
    rear = NULL;
}

int main(void) {
    int choice, value;

    while (1) {
        printf("\n1. INSERT\n2. DELETE\n3. Display\n4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter value to insert: ");
                scanf("%d", &value);
                enqueue(value);
                break;
            case 2:
                dequeue();
                break;
            case 3:
                display();
                break;
            case 4:
                freeQueue();
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
}
