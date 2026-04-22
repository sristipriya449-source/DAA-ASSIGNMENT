#include <stdio.h>

// Structure for items
struct Item {
    int value;
    int weight;
};

// Function to swap items (for sorting)
void swap(struct Item *a, struct Item *b) {
    struct Item temp = *a;
    *a = *b;
    *b = temp;
}

// Sort items by value/weight ratio (descending)
void sort(struct Item arr[], int n) {
    for(int i = 0; i < n - 1; i++) {
        for(int j = i + 1; j < n; j++) {
            float r1 = (float)arr[i].value / arr[i].weight;
            float r2 = (float)arr[j].value / arr[j].weight;
            
            if(r2 > r1) {
                swap(&arr[i], &arr[j]);
            }
        }
    }
}

// Fractional Knapsack function
float fractionalKnapsack(int W, struct Item arr[], int n) {
    sort(arr, n);
    
    float totalValue = 0.0;
    
    for(int i = 0; i < n; i++) {
        if(W >= arr[i].weight) {
            totalValue += arr[i].value;
            W -= arr[i].weight;
        } else {
            totalValue += arr[i].value * ((float)W / arr[i].weight);
            break;
        }
    }
    
    return totalValue;
}

int main() {
    struct Item arr[] = {{60,10}, {100,20}, {120,30}};
    int n = 3;
    int W = 50;

    float maxValue = fractionalKnapsack(W, arr, n);
    
    printf("Maximum value = %.2f\n", maxValue);
    
    return 0;
}
