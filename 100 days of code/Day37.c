#include <stdio.h>
#define MAX 100

int pq[MAX];
int size = 0;

// Insert element
void insert(int x) {
    if (size == MAX) {
        printf("Queue Overflow\n");
        return;
    }

    int i = size - 1;

    // Shift elements to maintain sorted order
    while (i >= 0 && pq[i] > x) {
        pq[i + 1] = pq[i];
        i--;
    }

    pq[i + 1] = x;
    size++;
}

// Delete highest priority element (smallest)
void delete() {
    if (size == 0) {
        printf("Queue Underflow\n");
        return;
    }

    // Shift all elements left
    for (int i = 0; i < size - 1; i++) {
        pq[i] = pq[i + 1];
    }

    size--;
}

// Peek element
void peek() {
    if (size == 0) {
        printf("Queue is empty\n");
        return;
    }

    printf("%d\n", pq[0]);
}

// Display queue (optional)
void display() {
    for (int i = 0; i < size; i++) {
        printf("%d ", pq[i]);
    }
    printf("\n");
}

// Main function
int main() {
    int n, op, value;

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &op);

        if (op == 1) {        // insert
            scanf("%d", &value);
            insert(value);
        }
        else if (op == 2) {   // delete
            delete();
        }
        else if (op == 3) {   // peek
            peek();
        }
    }

    return 0;
}