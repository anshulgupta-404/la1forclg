#include <stdio.h>
#include <time.h>

void printArray(int arr[], int n) {
    for(int i=0; i<n; i++) printf("%d ", arr[i]);
    printf("\n");
}

void swap(int *x, int *y) {
    int t = *x;
    *x = *y;
    *y = t;
}

int partition(int arr[], int low, int high, int n) {
    int pivot = arr[high];
    printf("\nPivot chosen: %d\n", pivot);

    int i = low - 1;
    for(int j=low; j<high; j++) {
        if(arr[j] <= pivot) {
            i++;
            swap(&arr[i], &arr[j]);
        }
    }
    swap(&arr[i+1], &arr[high]);

    printf("Array after partition: ");
    printArray(arr, n);

    return i+1;
}

void quickSort(int arr[], int low, int high, int n) {
    if(low < high) {
        int p = partition(arr, low, high, n);
        quickSort(arr, low, p-1, n);
        quickSort(arr, p+1, high, n);
    }
}

int main() {
    int n;
    printf("Enter size of array: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d numbers:\n", n);
    for(int i=0; i<n; i++) scanf("%d", &arr[i]);

    printf("\nInitial array: ");
    printArray(arr, n);

    clock_t start = clock();
    quickSort(arr, 0, n-1, n);
    clock_t end = clock();

    printf("\nFinal sorted array: ");
    printArray(arr, n);

    double time_taken = (double)(end - start) / CLOCKS_PER_SEC;
    printf("\nExecution time: %f seconds\n", time_taken);

    return 0;
}
