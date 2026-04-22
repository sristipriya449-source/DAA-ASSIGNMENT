#include <stdio.h>

// Structure for activity
struct Activity {
    int start;
    int finish;
};

// Swap function
void swap(struct Activity *a, struct Activity *b) {
    struct Activity temp = *a;
    *a = *b;
    *b = temp;
}

// Sort activities by finish time (ascending)
void sort(struct Activity arr[], int n) {
    for(int i = 0; i < n - 1; i++) {
        for(int j = i + 1; j < n; j++) {
            if(arr[j].finish < arr[i].finish) {
                swap(&arr[i], &arr[j]);
            }
        }
    }
}

// Activity Selection function
void activitySelection(struct Activity arr[], int n) {
    sort(arr, n);

    printf("Selected activities:\n");

    // First activity always selected
    int i = 0;
    printf("(%d, %d)\n", arr[i].start, arr[i].finish);

    for(int j = 1; j < n; j++) {
        if(arr[j].start >= arr[i].finish) {
            printf("(%d, %d)\n", arr[j].start, arr[j].finish);
            i = j;
        }
    }
}

int main() {
    struct Activity arr[] = {
        {1, 2}, {3, 4}, {0, 6}, {5, 7}, {8, 9}, {5, 9}
    };

    int n = 6;

    activitySelection(arr, n);

    return 0;
}
