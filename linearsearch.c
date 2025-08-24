#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int linearSearch(int arr[], int n, int key) {
    for (int i = 0; i < n; i++)
        if (arr[i] == key) return i;
    return -1;
}

void shuffle(int *array, int n) {
    for (int i = n - 1; i > 0; i--) {
        int j = rand() % (i + 1);
        int temp = array[i];
        array[i] = array[j];
        array[j] = temp;
    }
}

int main() {
    int n, key;
    printf("Enter size of array (max 1000): ");
    scanf("%d", &n);

    if (n < 1 || n > 1000) {
        printf("Invalid input. Array size must be between 1 and 1000.\n");
        return 1;
    }

    int pool[1000];
    for (int i = 0; i < 1000; i++)
        pool[i] = i;

    srand(time(0));
    shuffle(pool, 1000);

    int arr[n];
    for (int i = 0; i < n; i++)
        arr[i] = pool[i];

    printf("Initial array -> ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");

    printf("Enter number to search: ");
    scanf("%d", &key);

    clock_t start = clock();
    int index = linearSearch(arr, n, key);
    clock_t end = clock();

    if (index != -1)
        printf("Linear Search -> %d found at index %d\n", key, index);
    else
        printf("Linear Search -> %d not found\n", key);

    double time_taken = (double)(end - start) / CLOCKS_PER_SEC;
    printf("Execution time: %f seconds\n", time_taken);

    return 0;
}
