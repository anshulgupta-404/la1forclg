#include <stdio.h>

int main() {
    int n, key;
    printf("Enter size of array: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d numbers:\n", n);
    for(int i=0; i<n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter number to find: ");
    scanf("%d", &key);

    int found = -1;
    for(int i=0; i<n; i++) {
        printf("Checking index %d value %d\n", i, arr[i]);
        if(arr[i] == key) {
            found = i;
            break;
        }
    }

    if(found != -1)
        printf("%d found at position %d\n", key, found+1);
    else
        printf("%d not found\n", key);

    return 0;
}
