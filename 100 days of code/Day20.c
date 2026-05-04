#include <stdio.h>

#define MAX 10000

int main() {
    int n;

    // Input size
    scanf("%d", &n);

    int arr[n];

    // Input elements
    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int sum = 0, count = 0;

    // Frequency array (for prefix sums)
    int freq[2 * MAX + 1] = {0};

    // Offset to handle negative sums
    int offset = MAX;

    freq[offset] = 1; // sum = 0 initially

    for(int i = 0; i < n; i++) {
        sum += arr[i];

        // Check how many times this sum appeared before
        count += freq[sum + offset];

        // Increase frequency
        freq[sum + offset]++;
    }

    // Output result
    printf("%d", count);

    return 0;
}