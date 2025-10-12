#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <omp.h>

void merge(int arr[], int l, int m, int r)
{
    int n1 = m - l + 1, n2 = r - m, L[n1], R[n2];
    for (int i = 0; i < n1; i++)
        L[i] = arr[l + i];
    for (int i = 0; i < n2; i++)
        R[i] = arr[m + 1 + i];
    int i = 0, j = 0, k = l;
    while (i < n1 && j < n2)
        arr[k++] = (L[i] < R[j] ? L[i++] : R[j++]);
    while (i < n1)
        arr[k++] = L[i++];
    while (j < n2)
        arr[k++] = R[j++];
}

void mergeSort(int arr[], int l, int r)
{
    if (l < r)
    {
        int m = (l + r) / 2;
#pragma omp task
        mergeSort(arr, l, m);
#pragma omp task
        mergeSort(arr, m + 1, r);
#pragma omp taskwait
        merge(arr, l, m, r);
    }
}

int main()
{
    int n, choice;
    printf("Parallel Merge Sort with OpenMP\n");
    printf("Enter size of array: ");
    scanf("%d", &n);

    int arr[n];
    printf("1. Manual Input\n2. Random Array\nChoice: ");
    scanf("%d", &choice);

    if (choice == 1)
    {
        printf("Enter %d elements:\n", n);
        for (int i = 0; i < n; i++)
            scanf("%d", &arr[i]);
    }
    else
    {
        srand(time(0));
        for (int i = 0; i < n; i++)
            arr[i] = rand() % 100;
    }

    printf("Original Array: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");

    double start = omp_get_wtime();
#pragma omp parallel
    {
#pragma omp single
        mergeSort(arr, 0, n - 1);
    }
    double end = omp_get_wtime();

    printf("Sorted Array:   ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\nExecution Time: %f seconds\n", end - start);

    return 0;
}
