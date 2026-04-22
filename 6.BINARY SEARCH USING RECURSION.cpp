#include <stdio.h>
int static count=0;
int binarySearch(int arr[], int low, int high, int key) {
	
    if (low <= high) {
    	count++;
    	
        int mid = low + (high - low) / 2;

        if (arr[mid] == key)
            return mid;          // element found
        else if (key < arr[mid])
            return binarySearch(arr, low, mid - 1, key);
        else
            return binarySearch(arr, mid + 1, high, key);
            
    }
    return -1;   // element not found
}

int main() {
    int arr[] = {2, 5, 8, 12, 16, 23, 38, 56};
    int n = sizeof(arr) / sizeof(arr[0]);
    int key = 23;

    int result = binarySearch(arr, 0, n - 1, key);
    printf("Loop executed %d times\n",count);

    if (result != -1)
        printf("Element found at index %d", result);
    else
        printf("Element not found");
        

    return 0;
}

