/*
 * Reverse a singly linked list using recursion
 */
#include <stdio.h>
#include <stdlib.h>

typedef struct List {
    int data;
    struct List *next;
} List;

List *head = NULL;

void reverseList(List *p) {
    // 1. Base case: Empty list or reached the last node
    if (p == NULL || p->next == NULL) {
        head = p; // The old tail becomes the new head
        return;
    }

    // 2. Dive to the end of the list
    reverseList(p->next);

    // 3. Rewire pointers on the way back up
    p->next->next = p; // Make the next node point backward to current node
    p->next = NULL;    // Cut the old forward link
}

void printList(List *p) {
    while (p != NULL) {
        printf("%d ", p->data);
        p = p->next;
    }
    printf("\n");
}

void freeList(List *p) {
    List *temp;
    while (p != NULL) {
        temp = p;
        p = p->next;
        free(temp);
    }
}

int main(void) {
    List *newnode = NULL;
    List *temp = NULL;

    // Create linked list: 1 -> 2 -> 3 -> 4
    for (int i = 1; i < 5; i++) {
        newnode = (List *)malloc(sizeof(List));
        if (newnode == NULL) {
            return 1;
        }
        newnode->data = i;
        newnode->next = NULL;

        if (head == NULL) {
            head = temp = newnode;
        } else {
            temp->next = newnode;
            temp = newnode;
        }
    }

    printf("Original list: ");
    printList(head);

    reverseList(head);

    printf("Reversed list: ");
    printList(head);

    freeList(head);
    return 0;
}
