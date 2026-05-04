#include <stdio.h>
#include <stdlib.h>

// Node structure
struct Node {
    int data;
    struct Node* prev;
    struct Node* next;
};

// Deque pointers
struct Node *front = NULL, *rear = NULL;
int count = 0;

// Check empty
int empty() {
    return front == NULL;
}

// Size
int size() {
    return count;
}

// Push front
void push_front(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->prev = NULL;
    newNode->next = front;

    if (front == NULL) {
        front = rear = newNode;
    } else {
        front->prev = newNode;
        front = newNode;
    }
    count++;
}

// Push back
void push_back(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = NULL;
    newNode->prev = rear;

    if (rear == NULL) {
        front = rear = newNode;
    } else {
        rear->next = newNode;
        rear = newNode;
    }
    count++;
}

// Pop front
void pop_front() {
    if (empty()) {
        printf("Deque Underflow\n");
        return;
    }

    struct Node* temp = front;
    front = front->next;

    if (front != NULL)
        front->prev = NULL;
    else
        rear = NULL;

    free(temp);
    count--;
}

// Pop back
void pop_back() {
    if (empty()) {
        printf("Deque Underflow\n");
        return;
    }

    struct Node* temp = rear;
    rear = rear->prev;

    if (rear != NULL)
        rear->next = NULL;
    else
        front = NULL;

    free(temp);
    count--;
}

// Front element
void getFront() {
    if (empty()) {
        printf("Deque is empty\n");
        return;
    }
    printf("%d\n", front->data);
}

// Rear element
void getBack() {
    if (empty()) {
        printf("Deque is empty\n");
        return;
    }
    printf("%d\n", rear->data);
}

// Display deque
void display() {
    struct Node* temp = front;
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

// Clear deque
void clearDeque() {
    while (!empty()) {
        pop_front();
    }
}

// Reverse deque
void reverseDeque() {
    struct Node* temp = NULL;
    struct Node* current = front;

    while (current != NULL) {
        temp = current->prev;
        current->prev = current->next;
        current->next = temp;
        current = current->prev;
    }

    if (temp != NULL)
        front = temp->prev;

    // Swap front and rear
    temp = front;
    front = rear;
    rear = temp;
}

// Main function (basic driver)
int main() {
    push_back(10);
    push_front(5);
    push_back(20);
    push_front(1);

    display();      // 1 5 10 20

    pop_front();
    pop_back();

    display();      // 5 10

    getFront();     // 5
    getBack();      // 10

    printf("Size: %d\n", size());

    reverseDeque();
    display();      // 10 5

    clearDeque();
    printf("Empty: %d\n", empty());

    return 0;
}