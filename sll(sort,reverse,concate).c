#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *create(struct node *head) {
    struct node *newnode, *temp;
    int n, i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        newnode = malloc(sizeof(struct node));
        printf("Enter data: ");
        scanf("%d", &newnode->data);
        newnode->next = NULL;

        if(head == NULL)
            head = newnode;
        else {
            temp = head;
            while(temp->next != NULL)
                temp = temp->next;
            temp->next = newnode;
        }
    }
    return head;
}

void display(struct node *head) {
    struct node *temp = head;
    while(temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

struct node *sort(struct node *head) {
    struct node *i, *j;
    int t;

    for(i = head; i != NULL; i = i->next) {
        for(j = i->next; j != NULL; j = j->next) {
            if(i->data > j->data) {
                t = i->data;
                i->data = j->data;
                j->data = t;
            }
        }
    }
    return head;
}

struct node *reverse(struct node *head) {
    struct node *prev = NULL, *next, *current = head;

    while(current != NULL) {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }
    return prev;
}

struct node *concatenate(struct node *head1, struct node *head2) {
    struct node *temp;

    if(head1 == NULL)
        return head2;

    temp = head1;
    while(temp->next != NULL)
        temp = temp->next;

    temp->next = head2;
    return head1;
}

int main() {
    struct node *head1 = NULL, *head2 = NULL;

    printf("First Linked List:\n");
    head1 = create(head1);

    printf("Second Linked List:\n");
    head2 = create(head2);

    printf("\nFirst List: ");
    display(head1);

    head1 = sort(head1);
    printf("Sorted List: ");
    display(head1);

    head1 = reverse(head1);
    printf("Reversed List: ");
    display(head1);

    head1 = concatenate(head1, head2);
    printf("Concatenated List: ");
    display(head1);

    return 0;
}
