#include <stdio.h>
#include <math.h>

int main() {
    int n = 5;

    // n^3 part
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            for(int k = 0; k < n; k++) {
                printf("*");
            }
        }
    }

    // n log n part
    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= log2(n); j++) {
            printf("#");
        }
    }

    // constant part
    for(int i = 0; i < 20; i++) {
        printf("@");
    }

    return 0;
}
