#include <stdio.h>
#include <stdlib.h>

// Node structure
struct Node {
    int coeff;
    int exp;
    struct Node* next;
};

// Create polynomial
struct Node* createPolynomial(int n) {
    struct Node *head = NULL, *temp = NULL, *newNode;
    int c, e;

    for (int i = 0; i < n; i++) {
        scanf("%d %d", &c, &e);

        newNode = (struct Node*)malloc(sizeof(struct Node));
        newNode->coeff = c;
        newNode->exp = e;
        newNode->next = NULL;

        if (head == NULL) {
            head = newNode;
            temp = newNode;
        } else {
            temp->next = newNode;
            temp = newNode;
        }
    }
    return head;
}

// Display polynomial
void displayPolynomial(struct Node* head) {
    struct Node* temp = head;

    while (temp != NULL) {
        printf("%dx^%d", temp->coeff, temp->exp);

        if (temp->next != NULL)
            printf(" + ");

        temp = temp->next;
    }
}

// Main function
int main() {
    int n;
    struct Node* poly;

    scanf("%d", &n);

    poly = createPolynomial(n);

    displayPolynomial(poly);

    return 0;
}