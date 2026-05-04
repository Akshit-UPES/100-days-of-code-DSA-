#include <stdio.h>

int main() {
    int p, q;

    // Input size of first log
    scanf("%d", &p);
    int log1[p];

    // Input elements of first log
    for(int i = 0; i < p; i++) {
        scanf("%d", &log1[i]);
    }

    // Input size of second log
    scanf("%d", &q);
    int log2[q];

    // Input elements of second log
    for(int i = 0; i < q; i++) {
        scanf("%d", &log2[i]);
    }

    int merged[p + q];

    int i = 0, j = 0, k = 0;

    // Merge process
    while(i < p && j < q) {
        if(log1[i] <= log2[j]) {
            merged[k++] = log1[i++];
        } else {
            merged[k++] = log2[j++];
        }
    }

    // Remaining elements of log1
    while(i < p) {
        merged[k++] = log1[i++];
    }

    // Remaining elements of log2
    while(j < q) {
        merged[k++] = log2[j++];
    }

    // Output merged log
    for(int i = 0; i < p + q; i++) {
        printf("%d ", merged[i]);
    }

    return 0;
}