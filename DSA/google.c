#include <stdio.h>
#include <stdlib.h>

typedef struct List {
    int data;
    struct List *next;
} List;

// Create a new node
List* createNode(int val) {
    List* newNode = (List*)malloc(sizeof(List));
    if (!newNode) return NULL;
    newNode->data = val;
    newNode->next = NULL;
    return newNode;
}

// Insert at the beginning: O(1)
void insertAtBeginning(List** head, int val) {
    List* newNode = createNode(val);
    if (newNode) {
        newNode->next = *head;
        *head = newNode;
    }
}

// Delete at a specific position (1-based index)
void deleteAtPosition(List** head, int pos) {
    if (*head == NULL) return;
    List* temp = *head;

    if (pos == 1) {
        *head = temp->next;
        free(temp);
        return;
    }

    for (int i = 1; temp != NULL && i < pos - 1; i++)
        temp = temp->next;

    if (temp == NULL || temp->next == NULL) return;

    List* nodeToDelete = temp->next;
    temp->next = nodeToDelete->next;
    free(nodeToDelete);
}

// Find middle node using Slow and Fast pointers
List* findMiddle(List* head) {
    if (head == NULL) return NULL;
    List *slow = head, *fast = head;
    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }
    return slow;
}

// Print the entire list
void printList(List* head) {
    while (head != NULL) {
        printf("%d->", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

// Free all memory to prevent leaks
void freeList(List** head) {
    List* curr = *head;
    while (curr != NULL) {
        List* next = curr->next;
        free(curr);
        curr = next;
    }
    *head = NULL;
}

int main() {
    List* head = NULL;

    // Build initial list: 0->1->2->3->4
    for (int i = 4; i >= 0; i--) insertAtBeginning(&head, i);
    printf("Initial List: "); printList(head);

    // Find middle
    List* mid = findMiddle(head);
    if (mid) printf("Middle Node: %d\n", mid->data);

    // Delete at position 4
    printf("Deleting at pos 4...\n");
    deleteAtPosition(&head, 4);
    printList(head);

    // Clean up
    freeList(&head);
    return 0;
}
