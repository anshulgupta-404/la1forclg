#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

void swap(int *x, int *y) {
    int t = *x;
    *x = *y;
    *y = t;
}

int partition(int arr[], int low, int high) {
    int pivot = arr[high];
    int i = low - 1;
    for (int j = low; j < high; j++) {
        if (arr[j] <= pivot) {
            i++;
            swap(&arr[i], &arr[j]);
        }
    }
    swap(&arr[i + 1], &arr[high]);
    return i + 1;
}

void quickSort(int arr[], int low, int high) {
    if (low < high) {
        int p = partition(arr, low, high);
        quickSort(arr, low, p - 1);
        quickSort(arr, p + 1, high);
    }
}

void shuffle(int arr[], int n) {
    for (int i = n - 1; i > 0; i--) {
        int j = rand() % (i + 1);
        swap(&arr[i], &arr[j]);
    }
}

int main() {
    int n;
    printf("Enter number of elements (1-1000): ");
    scanf("%d", &n);

    if (n < 1 || n > 1000) {
        printf("Invalid input\n");
        return 1;
    }

    int pool[1000];
    for (int i = 0; i < 1000; i++) pool[i] = i;

    srand(time(0));
    shuffle(pool, 1000);

    int arr[n];
    for (int i = 0; i < n; i++) arr[i] = pool[i];

    printf("\nInitial array:\n");
    printArray(arr, n);

    clock_t start = clock();
    quickSort(arr, 0, n - 1);
    clock_t end = clock();

    printf("\nSorted array:\n");
    printArray(arr, n);

    double time_taken = (double)(end - start) / CLOCKS_PER_SEC;
    printf("\nExecution time: %f seconds\n", time_taken);

    return 0;
}
