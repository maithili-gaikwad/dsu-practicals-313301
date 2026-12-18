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

    printf("Enter number of terms (in descending order of exponent): ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Enter coefficient and exponent for term %d: ", i + 1);
        scanf("%d %d", &coeff, &exp);
        head = insertTerm(head, coeff, exp);
    }
    return head;
}

struct Term *addPolynomials(struct Term *p1, struct Term *p2) {
    struct Term *result = NULL;
    int sum;

    while (p1 != NULL && p2 != NULL) {
        if (p1->exp > p2->exp) {
            result = insertTerm(result, p1->coeff, p1->exp);
            p1 = p1->next;
        } else if (p1->exp < p2->exp) {
            result = insertTerm(result, p2->coeff, p2->exp);
            p2 = p2->next;
        } else {
            sum = p1->coeff + p2->coeff;
            if (sum != 0) {
                result = insertTerm(result, sum, p1->exp);
            }
            p1 = p1->next;
            p2 = p2->next;
        }
    }
    while (p1 != NULL) {
        result = insertTerm(result, p1->coeff, p1->exp);
        p1 = p1->next;
    }
    while (p2 != NULL) {
        result = insertTerm(result, p2->coeff, p2->exp);
        p2 = p2->next;
    }
    return result;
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
    struct Term *sum = NULL;

    printf("Enter First Polynomial:\n");
    poly1 = createPolynomial();

    printf("Enter Second Polynomial:\n");
    poly2 = createPolynomial();

    sum = addPolynomials(poly1, poly2);

    printf("\nFirst Polynomial: ");
    displayPolynomial(poly1);

    printf("Second Polynomial: ");
    displayPolynomial(poly2);

    printf("Sum Polynomial: ");
    displayPolynomial(sum);

    freePolynomial(poly1);
    freePolynomial(poly2);
    freePolynomial(sum);

    return 0;
}
