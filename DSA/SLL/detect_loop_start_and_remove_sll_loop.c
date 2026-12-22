#include <stdio.h>
#include <stdlib.h>

// Structure of a singly linked list node
struct Node
{
    int data;
    struct Node *next;
};

// Create a new node
struct Node *createNode(int data)
{
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));

    if (newNode == NULL)
    {
        printf("Memory allocation failed\n");
        return NULL;
    }

    newNode->data = data;
    newNode->next = NULL;

    return newNode;
}

// Find the starting node of the loop
struct Node *findLoopStart(struct Node *head)
{
    struct Node *slow = head;
    struct Node *fast = head;

    // STEP 1: Detect the loop
    while (fast != NULL && fast->next != NULL)
    {
        slow = slow->next;          // Move one step
        fast = fast->next->next;    // Move two steps

        // Both pointers meet: loop exists
        if (slow == fast)
        {
            // STEP 2: Reset slow pointer to head
            slow = head;

            // Move both pointers one step at a time
            // Their meeting point is the loop starting node
            while (slow != fast)
            {
                slow = slow->next;
                fast = fast->next;
            }

            return slow;
        }
    }

    // No loop found
    return NULL;
}

// Remove the loop from the linked list
void removeLoop(struct Node *head)
{
    // First find the starting node of the loop
    struct Node *loopStart = findLoopStart(head);

    if (loopStart == NULL)
    {
        printf("No loop exists\n");
        return;
    }

    // Start traversing from the loop starting node
    struct Node *temp = loopStart;

    // Find the last node in the loop
    // Its next pointer points back to loopStart
    while (temp->next != loopStart)
    {
        temp = temp->next;
    }

    // Break the loop
    temp->next = NULL;

    printf("Loop removed successfully\n");
}

// Print linked list (only safe after loop removal)
void printList(struct Node *head)
{
    struct Node *temp = head;

    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

// Free all nodes (only after ensuring no loop exists)
void freeList(struct Node *head)
{
    struct Node *temp;

    while (head != NULL)
    {
        temp = head;
        head = head->next;
        free(temp);
    }
}

int main(void)
{
    // Create linked list:
    // 10 -> 20 -> 30 -> 40 -> 50

    struct Node *head = createNode(10);

    if (head == NULL) return 1;

    struct Node *node2 = createNode(20);
    struct Node *node3 = createNode(30);
    struct Node *node4 = createNode(40);
    struct Node *node5 = createNode(50);

    // Check allocation failures
    if (!node2 || !node3 || !node4 || !node5)
    {
        free(head);
        free(node2);
        free(node3);
        free(node4);
        free(node5);
        return 1;
    }

    // Connect the nodes
    head->next = node2;
    node2->next = node3;
    node3->next = node4;
    node4->next = node5;

    // Create loop: node 50 points back to node 30
    node5->next = node3;

    // Find loop starting node
    struct Node *loopStart = findLoopStart(head);

    if (loopStart != NULL)
    {
        printf("Loop detected!\n");
        printf("Loop starts at node: %d\n", loopStart->data);
    }
    else
    {
        printf("No loop detected\n");
    }

    // Remove loop
    removeLoop(head);

    // Print linked list after removing loop
    printf("Linked list after loop removal:\n");
    printList(head);

    // Free allocated memory
    freeList(head);

    return 0;
}  