#include <stdio.h>
#include <stdlib.h>

typedef struct node {
    int data;
    struct node *next;
    struct node *prev;
} Node;

// Single unified deletion function (handles front, middle, and end)
void deleteByValue(Node **head, int value) {
    if (*head == NULL) {
        printf("List is empty.\n");
        return;
    }

    Node *temp = *head;

    // 1. Find the node
    while (temp != NULL && temp->data != value) {
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Value %d not found in the list.\n", value);
        return;
    }

    // 2. If deleting the first node (head), move head forward
    if (temp == *head) {
        *head = temp->next;
    }

    // 3. Bypass the node from the next side (skipped if deleting the last node)
    if (temp->next != NULL) {
        temp->next->prev = temp->prev;
    }

    // 4. Bypass the node from the previous side (skipped if deleting the first node)
    if (temp->prev != NULL) {
        temp->prev->next = temp->next;
    }

    free(temp);
    printf("Deleted %d.\n", value);
}

void printList(Node *head) {
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }
    while (head != NULL) {
        printf("%d ", head->data);
        head = head->next;
    }
    printf("\n");
}

int main(void) {
    Node *head = NULL;
    Node *temp = NULL;

    // Create initial list: 0 1 2 3 4 5 6 7 8 9
    for (int i = 0; i < 10; i++) {
        Node *newnode = malloc(sizeof(Node));
        if (newnode == NULL) return 1;
        newnode->data = i;
        newnode->prev = NULL;
        newnode->next = NULL;

        if (head == NULL) {
            head = temp = newnode;
        } else {
            temp->next = newnode;
            newnode->prev = temp;
            temp = newnode;
        }
    }

    printf("Current list: ");
    printList(head);

    // Ask user for value to delete
    int val;
    printf("Enter a value to delete: ");
    if (scanf("%d", &val) == 1) {
        deleteByValue(&head, val);
    }

    printf("Updated list: ");
    printList(head);

    // Free remaining memory
    while (head != NULL) {
        Node *next_node = head->next;
        free(head);
        head = next_node;
    }

    return 0;
}
