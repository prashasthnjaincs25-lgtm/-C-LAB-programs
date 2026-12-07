#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

Node *first = NULL;

Node *createNode() {
    Node *newNode = (Node *)malloc(sizeof(Node));

    if (newNode == NULL) {
        printf("Memory allocation failed!\n");
        return NULL;
    }

    printf("Enter data: ");
    scanf("%d", &newNode->data);

    newNode->next = NULL;

    return newNode;
}

void create() {
    int n, i;
    Node *temp, *curr;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        temp = createNode();

        if (temp == NULL)
            return;

        if (first == NULL) {
            first = temp;
        } else {
            curr = first;

            while (curr->next != NULL) {
                curr = curr->next;
            }

            curr->next = temp;
        }
    }
}

void insertFront() {
    Node *temp = createNode();

    if (temp == NULL)
        return;

    if (first == NULL) {
        first = temp;
        return;
    }

    temp->next = first;
    first = temp;
}

void insertEnd() {
    Node *temp = createNode();
    Node *curr;

    if (temp == NULL)
        return;

    if (first == NULL) {
        first = temp;
        return;
    }

    curr = first;

    while (curr->next != NULL) {
        curr = curr->next;
    }

    curr->next = temp;
}

void insertPosition() {
    int pos, count = 1;
    Node *temp, *curr;

    printf("Enter position: ");
    scanf("%d", &pos);

    if (pos < 1) {
        printf("Invalid Position!\n");
        return;
    }

    if (pos == 1) {
        insertFront();
        return;
    }

    curr = first;

    while (count < pos - 1 && curr != NULL) {
        curr = curr->next;
        count++;
    }

    if (curr == NULL) {
        printf("Invalid Position!\n");
        return;
    }

    temp = createNode();

    if (temp == NULL)
        return;

    temp->next = curr->next;
    curr->next = temp;
}

void display() {
    Node *temp = first;

    if (first == NULL) {
        printf("Linked List is empty!\n");
        return;
    }

    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

int main() {
    int choice;

    do {
        printf("\n--- Singly Linked List ---\n");
        printf("1. Create Linked List\n");
        printf("2. Insert at Front\n");
        printf("3. Insert at End\n");
        printf("4. Insert at Any Position\n");
        printf("5. Display\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                create();
                break;
            case 2:
                insertFront();
                 break;
            case 3:
                insertEnd();
                break;
            case 4:
                insertPosition();
                break;
            case 5:
                display();
                break;
            case 6:
                exit(0);
            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 6);

    return 0;
}
