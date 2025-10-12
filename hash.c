#include <stdio.h>
#include <stdlib.h>

#define SIZE 8

struct Entry {
    int data;
    struct Entry* link;
};

struct Entry* hashmap[SIZE];

int getIndex(int value) {
    return value % SIZE;
}

void addValue(int value) {
    int idx = getIndex(value);
    struct Entry* node = malloc(sizeof(struct Entry));
    node->data = value;
    node->link = hashmap[idx];
    hashmap[idx] = node;
    printf("%d added.\n", value);
}

void removeValue(int value) {
    int idx = getIndex(value);
    struct Entry* curr = hashmap[idx];
    struct Entry* prev = NULL;

    while (curr && curr->data != value) {
        prev = curr;
        curr = curr->link;
    }

    if (!curr) {
        printf("%d not present.\n", value);
        return;
    }

    if (!prev)
        hashmap[idx] = curr->link;
    else
        prev->link = curr->link;

    free(curr);
    printf("%d removed.\n", value);
}

void searchValue(int value) {
    int idx = getIndex(value);
    struct Entry* curr = hashmap[idx];

    while (curr) {
        if (curr->data == value) {
            printf("%d found.\n", value);
            return;
        }
        curr = curr->link;
    }
    printf("%d not found.\n", value);
}

void printMap() {
    for (int i = 0; i < SIZE; i++) {
        printf("%d", i);
        struct Entry* curr = hashmap[i];
        while (curr) {
            printf(" -> %d", curr->data);
            curr = curr->link;
        }
        printf("\n");
    }
}

int main() {
    int option, value;

    for (int i = 0; i < SIZE; i++)
        hashmap[i] = NULL;

    while (1) {
        printf("\nOptions:\n");
        printf("1. Add\n");
        printf("2. Remove\n");
        printf("3. Show\n");
        printf("4. Search\n");
        printf("5. Quit\n");
        printf("Choose: ");
        scanf("%d", &option);

        switch (option) {
            case 1:
                printf("Enter value to add: ");
                scanf("%d", &value);
                addValue(value);
                break;
            case 2:
                printf("Enter value to remove: ");
                scanf("%d", &value);
                removeValue(value);
                break;
            case 3:
                printMap();
                break;
            case 4:
                printf("Enter value to search: ");
                scanf("%d", &value);
                searchValue(value);
                break;
            case 5:
                printf("Program terminated.\n");
                return 0;
            default:
                printf("Invalid option");
                }
                }
                }