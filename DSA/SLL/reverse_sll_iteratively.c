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
//variable length array for safe side to not store the fixed size memory waste elements
void printReverseIterva(const List *p) {    
    if (p == NULL) return;

    int count = 0;
    for (const List *curr = p; curr != NULL; curr = curr->next) {
        count++;
    }

    int arr[count]; // Exact size needed
    int i = 0;
    for (i = 0; p != NULL; i++) {
        arr[i] = p->data;
        p = p->next;
    }

    while (i--) {
        printf("%d <- ", arr[i]);
    }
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

    printReverseIterva(head);

    // printf("Reversed list: ");
    // printList(head);

    freeList(head);
    return 0;
}
