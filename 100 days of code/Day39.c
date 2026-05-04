#include <stdio.h>
#define MAX 100

int heap[MAX];
int size = 0;

// Swap function
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Heapify up (for insert)
void heapifyUp(int i) {
    while (i != 0 && heap[(i - 1) / 2] > heap[i]) {
        swap(&heap[i], &heap[(i - 1) / 2]);
        i = (i - 1) / 2;
    }
}

// Heapify down (for extractMin)
void heapifyDown(int i) {
    int smallest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < size && heap[left] < heap[smallest])
        smallest = left;

    if (right < size && heap[right] < heap[smallest])
        smallest = right;

    if (smallest != i) {
        swap(&heap[i], &heap[smallest]);
        heapifyDown(smallest);
    }
}

// Insert
void insert(int x) {
    if (size == MAX) {
        printf("Heap Overflow\n");
        return;
    }

    heap[size] = x;
    heapifyUp(size);
    size++;
}

// Extract minimum
void extractMin() {
    if (size <= 0) {
        printf("Heap Underflow\n");
        return;
    }

    heap[0] = heap[size - 1];
    size--;
    heapifyDown(0);
}

// Peek minimum
void peek() {
    if (size <= 0) {
        printf("Heap is empty\n");
        return;
    }

    printf("%d\n", heap[0]);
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
        else if (op == 2) {   // extractMin
            extractMin();
        }
        else if (op == 3) {   // peek
            peek();
        }
    }

    return 0;
}