#include <stdio.h>

void insertionSort(int arr[], int n)
{
    int i, key, j;

    for (i = 1; i < n; i++)
    {
        key = arr[i];      // Element to be inserted
        j = i - 1;

        // Move elements greater than key one position ahead
        while (j >= 0 && arr[j] > key)
        {
            arr[j + 1] = arr[j];
            j = j - 1;
        }

        arr[j + 1] = key;  // Insert key at correct position

        	printf("Array after %d pass ",i);
        for(int i=0;i<n;i++){
        	printf("%d ",arr[i]);
        	
		}
		printf("\n");
    }
}


int main()
{
    int arr[] = {5, 2, 9, 1, 5, 6};
    int n = sizeof(arr) / sizeof(arr[0]);
    printf("Original array ");
    for(int i=0;i<n;i++){
    	printf("%d ",arr[i]);
    	
	}
	printf("\n");

    insertionSort(arr, n);

    printf("Sorted array: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}

