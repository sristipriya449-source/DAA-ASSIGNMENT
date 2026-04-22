#include <stdio.h>

int main() {
    int A[] = {100, 65, 92, 8, 1, 0, 13};
    int n = 7;

    int used[n];

    // Initialize used array
    for (int i = 0; i < n; i++) {
        used[i] = 0;
    }

    // Pick the smallest unused element repeatedly
    for (int k = 0; k < n; k++) {
        int min = 100000, pos = -1;

        for (int i = 0; i < n; i++) {
            if (!used[i] && A[i] < min) {
                min = A[i];
                pos = i;
            }
        }

        printf("%d ", A[pos]);
        used[pos] = 1;
    }

    return 0;
}
