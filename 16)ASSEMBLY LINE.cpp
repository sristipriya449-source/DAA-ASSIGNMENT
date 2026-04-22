#include <stdio.h>

int main() {

    // Step 0: Given Data
    int n = 4;

    int a1[4] = {4, 5, 3, 2};   // Company 1
    int a2[4] = {2, 10, 1, 4};  // Company 2

    int t1[4] = {0, 7, 4, 5};   // 1 -> 2
    int t2[4] = {0, 9, 2, 8};   // 2 -> 1

    int e1 = 10, e2 = 12;
    int x1 = 18, x2 = 7;

    int f1[10], f2[10];   // Cost table
    int l1[10], l2[10];   // Trace table

    int i;

    // ?? Step 1: Initialization
    f1[0] = e1 + a1[0];
    f2[0] = e2 + a2[0];

    // ?? Step 2: Fill Cost & Trace Tables
    for(i = 1; i < n; i++) {

        // Company 1
        if(f1[i-1] + a1[i] <= f2[i-1] + t2[i] + a1[i]) {
            f1[i] = f1[i-1] + a1[i];
            l1[i] = 1;
        } else {
            f1[i] = f2[i-1] + t2[i] + a1[i];
            l1[i] = 2;
        }

        // Company 2
        if(f2[i-1] + a2[i] <= f1[i-1] + t1[i] + a2[i]) {
            f2[i] = f2[i-1] + a2[i];
            l2[i] = 2;
        } else {
            f2[i] = f1[i-1] + t1[i] + a2[i];
            l2[i] = 1;
        }
    }

    // ?? Step 3: Display Cost Table
    printf("\nCost Table:\n");
    printf("Station\t");
    for(i = 0; i < n; i++) printf("%d\t", i+1);
    printf("\n");

    printf("Company1\t");
    for(i = 0; i < n; i++) printf("%d\t", f1[i]);
    printf("\n");

    printf("Company2\t");
    for(i = 0; i < n; i++) printf("%d\t", f2[i]);
    printf("\n");

    // ?? Step 4: Display Trace Table
    printf("\nTrace Table:\n");
    printf("Station\t");
    for(i = 1; i < n; i++) printf("%d\t", i+1);
    printf("\n");

    printf("l1\t-\t");
    for(i = 1; i < n; i++) printf("%d\t", l1[i]);
    printf("\n");

    printf("l2\t-\t");
    for(i = 1; i < n; i++) printf("%d\t", l2[i]);
    printf("\n");

    // ?? Step 5: Add Exit Cost
    int F1 = f1[n-1] + x1;
    int F2 = f2[n-1] + x2;

    int final_line, min_cost;

    if(F1 <= F2) {
        min_cost = F1;
        final_line = 1;
    } else {
        min_cost = F2;
        final_line = 2;
    }

    // ?? Step 6: Backtracking (Path)
    int path[10];
    path[n-1] = final_line;

    for(i = n-1; i > 0; i--) {
        if(path[i] == 1)
            path[i-1] = l1[i];
        else
            path[i-1] = l2[i];
    }

    // Final Output
    printf("\nMinimum Cost = %d\n", min_cost);

    printf("Optimal Path: ");
    for(i = 0; i < n; i++) {
        printf("%d ", path[i]);
    }

    return 0;
}
