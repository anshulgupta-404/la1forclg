#include <stdio.h>
#include <stdlib.h>
#include <time.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node* head = NULL;

void printList() {
    struct Node* temp = head;
    if (!temp) {
        printf("List: empty\n");
        return;
    }
    printf("List: ");
    while (temp) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

void insertAtBeginning(int val) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = val;
    newNode->next = head;
    head = newNode;
}

void insertAtEnd(int val) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = val;
    newNode->next = NULL;
    if (!head) {
        head = newNode;
        return;
    }
    struct Node* temp = head;
    while (temp->next)
        temp = temp->next;
    temp->next = newNode;
}

void deleteFromBeginning() {
    if (!head) {
        printf("List is empty, cannot delete\n");
        return;
    }
    struct Node* temp = head;
    head = head->next;
    free(temp);
}

void deleteFromEnd() {
    if (!head) {
        printf("List is empty, cannot delete\n");
        return;
    }
    if (!head->next) {
        free(head);
        head = NULL;
        return;
    }
    struct Node* temp = head;
    while (temp->next->next)
        temp = temp->next;
    free(temp->next);
    temp->next = NULL;
}

void shuffle(int* array, int n) {
    for (int i = n - 1; i > 0; i--) {
        int j = rand() % (i + 1);
        int tmp = array[i];
        array[i] = array[j];
        array[j] = tmp;
    }
}

int main() {
    srand(time(0));
    int n;
    printf("Enter number of unique random elements (max 100): ");
    scanf("%d", &n);
    if (n < 1 || n > 100) {
        printf("Invalid input.\n");
        return 1;
    }

    int pool[100];
    for (int i = 0; i < 100; i++)
        pool[i] = i;

    shuffle(pool, 100);

    for (int i = 0; i < n; i++)
        insertAtEnd(pool[i]);

    printf("\nInitial list -> ");
    printList();

    int choice, val;
    while (1) {
        printf("\nMenu:\n");
        printf("1. Traverse\n2. Insert at beginning\n3. Insert at end\n");
        printf("4. Delete from beginning\n5. Delete from end\n6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printList();
                break;
            case 2:
                printf("Enter value to insert at beginning: ");
                scanf("%d", &val);
                insertAtBeginning(val);
                printList();
                break;
            case 3:
                printf("Enter value to insert at end: ");
                scanf("%d", &val);
                insertAtEnd(val);
                printList();
                break;
            case 4:
                deleteFromBeginning();
                printList();
                break;
            case 5:
                deleteFromEnd();
                printList();
                break;
            case 6:
                printf("Exiting...\n");
                exit(0);
            default:
                printf("Invalid choice!\n");
        }
    }
    return 0;
}
