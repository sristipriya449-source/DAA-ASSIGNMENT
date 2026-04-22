#include <stdio.h>

int partition(int a[], int lb, int ub)
{
    int pivot = a[lb];   // pivot is first element
    int start = lb;
    int end = ub;
    int temp;

    while (start < end)
    {
        while (a[start] <= pivot && start < ub)
            start++;

        while (a[end] > pivot)
            end--;

        if (start < end)
        {
            temp = a[start];
            a[start] = a[end];
            a[end] = temp;
        }
    }

    // place pivot at its correct position
    temp = a[lb];
    a[lb] = a[end];
    a[end] = temp;

    return end;   // pivot index
}

void quickSort(int a[], int lb, int ub)
{
    if (lb < ub)
    {
        int loc = partition(a, lb, ub);
        quickSort(a, lb, loc - 1);
        quickSort(a, loc + 1, ub);
    }
}

int main()
{
    int a[10], n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    quickSort(a, 0, n - 1);

    printf("Sorted array:\n");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}

