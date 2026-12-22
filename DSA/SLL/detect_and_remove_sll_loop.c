#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

// Floyd's Cycle-Finding Algorithm
bool hasCycle(struct Node* head) {
    struct Node* slow = head;
    struct Node* fast = head;

    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;          // Move by 1 step
        fast = fast->next->next;    // Move by 2 steps

        // If they meet, a loop exists
        if (slow == fast) {
            return true;
        }
    }
    
    // Reached the end of the list; no loop
    return false;
}

int main() {
    struct Node* head = createNode(10);
    head->next = createNode(20);
    head->next->next = createNode(30);
    head->next->next->next = createNode(40);

    // Create a loop: 40 -> 20
    head->next->next->next->next = head->next;

    if (hasCycle(head)) {
        printf("Loop detected in the linked list.\n");
    } else {
        printf("No loop found.\n");
    }

    return 0;
}
