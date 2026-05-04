#include <stdio.h>
#include <stdlib.h>

// Node structure
struct Node {
    int data;
    struct Node* next;
};

// Create list
struct Node* createList(int n) {
    struct Node *head = NULL, *temp = NULL, *newNode;
    int value;

    for (int i = 0; i < n; i++) {
        scanf("%d", &value);

        newNode = (struct Node*)malloc(sizeof(struct Node));
        newNode->data = value;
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

// Find intersection point
struct Node* getIntersection(struct Node* head1, struct Node* head2) {
    struct Node *p1 = head1, *p2 = head2;

    while (p1 != p2) {
        p1 = (p1 == NULL) ? head2 : p1->next;
        p2 = (p2 == NULL) ? head1 : p2->next;
    }
    return p1; // either intersection node or NULL
}

// Utility to connect lists (for demonstration)
void createIntersection(struct Node* head1, struct Node* head2, int pos) {
    struct Node *temp1 = head1, *temp2 = head2;

    // Move temp1 to position
    for (int i = 1; i < pos && temp1 != NULL; i++) {
        temp1 = temp1->next;
    }

    // Move temp2 to last node
    while (temp2->next != NULL) {
        temp2 = temp2->next;
    }

    // Connect
    temp2->next = temp1;
}

// Main
int main() {
    int n, m;
    struct Node *head1, *head2, *intersection;

    scanf("%d", &n);
    head1 = createList(n);

    scanf("%d", &m);
    head2 = createList(m);

    // Create intersection manually (example: connect at position 3 of list1)
    createIntersection(head1, head2, 3);

    intersection = getIntersection(head1, head2);

    if (intersection != NULL)
        printf("%d", intersection->data);
    else
        printf("No Intersection");

    return 0;
}