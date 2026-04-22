#include <stdio.h>

// function to find maximum of two numbers
int max(int a, int b) {
    return (a > b) ? a : b;
}

int main() {
    int n, W;

    // number of items
    printf("Enter number of items: ");
    scanf("%d", &n);

    int wt[n], val[n];

    // input weights
    printf("Enter weights:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &wt[i]);
    }

    // input values
    printf("Enter values:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &val[i]);
    }

    // capacity of knapsack
    printf("Enter capacity: ");
    scanf("%d", &W);

    int dp[n + 1][W + 1];

    // DP table filling
    for (int i = 0; i <= n; i++) {
        for (int w = 0; w <= W; w++) {
            if (i == 0 || w == 0)
                dp[i][w] = 0;
            else if (wt[i - 1] <= w)
                dp[i][w] = max(val[i - 1] + dp[i - 1][w - wt[i - 1]],
                               dp[i - 1][w]);
            else
                dp[i][w] = dp[i - 1][w];
        }
    }

    printf("Maximum value = %d\n", dp[n][W]);

    return 0;
}
