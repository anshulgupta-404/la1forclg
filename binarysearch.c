#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void shuffle(int* array, int n) {
    for (int i = n - 1; i > 0; i--) {
        int j = rand() % (i + 1);
        int temp = array[i];
        array[i] = array[j];
        array[j] = temp;
    }
}

void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n-1; i++)
        for (int j = 0; j < n-i-1; j++)
            if (arr[j] > arr[j+1]) {
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
}

int binarySearch(int arr[], int n, int key) {
    int low = 0, high = n - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] == key) return mid;
        else if (arr[mid] < key) low = mid + 1;
        else high = mid - 1;
    }
    return -1;
}

int main() {
    srand(time(0));
    int n;
    printf("Enter size of array (max 100): ");
    scanf("%d", &n);
    if (n < 1 || n > 100) {
        printf("Invalid input.\n");
        return 1;
    }

    int pool[100];
    for (int i = 0; i < 100; i++) pool[i] = i;
    shuffle(pool, 100);

    int arr[n];
    for (int i = 0; i < n; i++) arr[i] = pool[i];

    printf("Initial array -> ");
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");

    bubbleSort(arr, n);

    printf("Sorted array -> ");
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");

    int key;
    printf("Enter number to search: ");
    scanf("%d", &key);

    clock_t start = clock();
    int index = binarySearch(arr, n, key);
    clock_t end = clock();

    if (index != -1) printf("%d found at index %d\n", key, index);
    else printf("%d not found\n", key);

    double time_taken = (double)(end - start) / CLOCKS_PER_SEC;
    printf("Execution time: %f seconds\n", time_taken);

    return 0;
}
