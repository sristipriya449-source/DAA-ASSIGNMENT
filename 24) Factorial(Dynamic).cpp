#include <stdio.h>

int main() {
    int n = 5;

    int dp[100];   // array to store results

    dp[0] = 1;     // base case

    for(int i = 1; i <= n; i++) {
        dp[i] = i * dp[i - 1];
    }

    printf("Factorial of %d = %d\n", n, dp[n]);

    return 0;
}



