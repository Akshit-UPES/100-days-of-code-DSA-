#include <stdio.h>

int main() {
    int n;

    // Input size
    scanf("%d", &n);

    int arr[n];

    // Input array elements
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int k;
    scanf("%d", &k);

    int found = -1;
    int comparisons = 0;

    // Linear search
    for (int i = 0; i < n; i++) {
        comparisons++;  // count each comparison

        if (arr[i] == k) {
            found = i;
            break;
        }
    }

    // Output
    if (found != -1) {
        printf("Element found at position: %d\n", found + 1); // 1-based index
    } else {
        printf("Element not found\n");
    }

    printf("Number of comparisons: %d\n", comparisons);

    return 0;
}