#include <stdio.h>

int main() {
    int n, pos, x;

    // Input size
    scanf("%d", &n);

    int arr[100];  // assuming max size is 100

    // Input array elements
    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Input position (1-based)
    scanf("%d", &pos);

    // Input element to insert
    scanf("%d", &x);

    // Check for valid position
    if(pos < 1 || pos > n + 1) {
        printf("Invalid position\n");
        return 0;
    }

    // Shift elements to the right
    for(int i = n; i >= pos; i--) {
        arr[i] = arr[i - 1];
    }

    // Insert element
    arr[pos - 1] = x;

    // Increase size
    n++;

    // Output updated array
    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}