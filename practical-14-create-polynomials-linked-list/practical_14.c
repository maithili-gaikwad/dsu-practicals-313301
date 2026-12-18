#include <stdio.h>
#include <stdlib.h>

struct Term {
    int coeff;
    int exp;
    struct Term *next;
};

struct Term *insertTerm(struct Term *head, int coeff, int exp) {
    struct Term *newNode = (struct Term *)malloc(sizeof(struct Term));
    struct Term *temp;
    if (newNode == NULL) {
        printf("Memory allocation failed\n");
        return head;
    }
    newNode->coeff = coeff;
    newNode->exp = exp;
    newNode->next = NULL;

    if (head == NULL) {
        return newNode;
    }
    temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
    return head;
}

struct Term *createPolynomial(void) {
    struct Term *head = NULL;
    int n, i, coeff, exp;

    printf("Enter number of terms: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Enter coefficient and exponent for term %d: ", i + 1);
        scanf("%d %d", &coeff, &exp);
        head = insertTerm(head, coeff, exp);
    }
    return head;
}

void displayPolynomial(struct Term *head) {
    struct Term *temp = head;
    if (temp == NULL) {
        printf("0\n");
        return;
    }
    while (temp != NULL) {
        printf("%dx^%d", temp->coeff, temp->exp);
        if (temp->next != NULL) {
            printf(" + ");
        }
        temp = temp->next;
    }
    printf("\n");
}

void freePolynomial(struct Term *head) {
    struct Term *temp;
    while (head != NULL) {
        temp = head;
        head = head->next;
        free(temp);
    }
}

int main(void) {
    struct Term *poly1 = NULL;
    struct Term *poly2 = NULL;

    printf("Create First Polynomial:\n");
    poly1 = createPolynomial();

    printf("Create Second Polynomial:\n");
    poly2 = createPolynomial();

    printf("\nFirst Polynomial: ");
    displayPolynomial(poly1);

    printf("Second Polynomial: ");
    displayPolynomial(poly2);

    freePolynomial(poly1);
    freePolynomial(poly2);

    return 0;
}
