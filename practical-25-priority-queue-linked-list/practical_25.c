#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    int priority;
    struct Node *next;
};

struct Node *front = NULL;

void enqueue(int value, int priority) {
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    struct Node *temp;
    if (newNode == NULL) {
        printf("Memory allocation failed\n");
        return;
    }
    newNode->data = value;
    newNode->priority = priority;
    newNode->next = NULL;

    if (front == NULL || priority < front->priority) {
        newNode->next = front;
        front = newNode;
    } else {
        temp = front;
        while (temp->next != NULL && temp->next->priority <= priority) {
            temp = temp->next;
        }
        newNode->next = temp->next;
        temp->next = newNode;
    }
    printf("Inserted %d with priority %d\n", value, priority);
}

void dequeue(void) {
    struct Node *temp;
    if (front == NULL) {
        printf("Priority Queue Underflow\n");
        return;
    }
    temp = front;
    printf("Deleted %d (priority %d)\n", temp->data, temp->priority);
    front = front->next;
    free(temp);
}

void display(void) {
    struct Node *temp = front;
    if (temp == NULL) {
        printf("Priority Queue is empty\n");
        return;
    }
    printf("Priority Queue (value[priority]): ");
    while (temp != NULL) {
        printf("%d[%d] ", temp->data, temp->priority);
        temp = temp->next;
    }
    printf("\n");
}

void freeQueue(void) {
    struct Node *temp;
    while (front != NULL) {
        temp = front;
        front = front->next;
        free(temp);
    }
}

int main(void) {
    int choice, value, priority;

    while (1) {
        printf("\n1. Enqueue\n2. Dequeue\n3. Display\n4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter value and priority (lower number = higher priority): ");
                scanf("%d %d", &value, &priority);
                enqueue(value, priority);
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
