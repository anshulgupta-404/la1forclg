#include <stdio.h>

int main() {
    int n, key;
    printf("Enter size of sorted array: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d sorted numbers:\n", n);
    for(int i=0; i<n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter number to find: ");
    scanf("%d", &key);

    int low = 0, high = n-1, mid, found = -1;

    while(low <= high) {
        mid = (low + high) / 2;
        printf("Mid index %d value %d\n", mid, arr[mid]);

        if(arr[mid] == key) {
            found = mid;
            break;
        }
        else if(arr[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }

    if(found != -1)
        printf("%d found at position %d\n", key, found+1);
    else
        printf("%d not found\n", key);

    return 0;
}
