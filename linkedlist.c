#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* head = NULL;

void printList() {
    struct Node* temp = head;
    if (!temp) {
        printf("List empty\n");
        return;
    }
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
    if (!head) return;
    struct Node* temp = head;
    head = head->next;
    free(temp);
}

void deleteFromEnd() {
    if (!head) return;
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

int main() {
    int n, val;

    printf("Number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements in linking order: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &val);
        insertAtEnd(val);
    }

    int choice;
    while (1) {
        printf("\n1. Traverse\n2. Insert at beginning\n3. Insert at end\n4. Delete from beginning\n5. Delete from end\n6. Exit\nChoice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: printList(); break;
            case 2: scanf("%d", &val); insertAtBeginning(val); break;
            case 3: scanf("%d", &val); insertAtEnd(val); break;
            case 4: deleteFromBeginning(); break;
            case 5: deleteFromEnd(); break;
            case 6: return 0;
            default: printf("Invalid\n");
        }
    }
}
