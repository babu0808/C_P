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

// Reverse a singly linked list
struct Node *reverseList(struct Node *head)
{
    struct Node *prev = NULL;
    struct Node *curr = head;
    struct Node *next = NULL;

    while (curr != NULL)
    {
        next = curr->next;   // Save next node
        curr->next = prev;   // Reverse the link
        prev = curr;         // Move prev forward
        curr = next;         // Move curr forward
    }

    return prev;  // New head after reversal
}

// Check whether linked list is palindrome
int isPalindrome(struct Node *head)
{
    // Empty list or single-node list is palindrome
    if (head == NULL || head->next == NULL)
        return 1;

    struct Node *slow = head;
    struct Node *fast = head;
    struct Node *prevSlow = NULL;

    // STEP 1: Find the middle of the linked list
    while (fast != NULL && fast->next != NULL)
    {
        prevSlow = slow;
        slow = slow->next;
        fast = fast->next->next;
    }

    struct Node *secondHalf;

    // STEP 2: Identify the beginning of second half
    if (fast != NULL)
    {
        // Odd number of nodes
        // Skip the middle node
        secondHalf = slow->next;
    }
    else
    {
        // Even number of nodes
        secondHalf = slow;
    }

    // STEP 3: Reverse the second half
    struct Node *reversedHead = reverseList(secondHalf);

    // STEP 4: Compare both halves
    struct Node *first = head;
    struct Node *second = reversedHead;

    int palindrome = 1;

    while (second != NULL)
    {
        if (first->data != second->data)
        {
            palindrome = 0;
            break;
        }

        first = first->next;
        second = second->next;
    }

    // STEP 5: Restore the original linked list
    struct Node *restoredHead = reverseList(reversedHead);

    if (fast != NULL)
    {
        // Odd number of nodes:
        // Reconnect after the middle node
        slow->next = restoredHead;
    }
    else
    {
        // Even number of nodes:
        // Reconnect after the first half
        prevSlow->next = restoredHead;
    }

    return palindrome;
}

// Print linked list
void printList(struct Node *head)
{
    while (head != NULL)
    {
        printf("%d -> ", head->data);
        head = head->next;
    }

    printf("NULL\n");
}

// Free allocated memory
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
    // Create palindrome:
    // 1 -> 2 -> 3 -> 2 -> 1

    struct Node *head = createNode(1);

    if (head == NULL)
        return 1;

    struct Node *n2 = createNode(2);
    struct Node *n3 = createNode(3);
    struct Node *n4 = createNode(2);
    struct Node *n5 = createNode(1);

    if (!n2 || !n3 || !n4 || !n5)
    {
        free(head);
        free(n2);
        free(n3);
        free(n4);
        free(n5);
        return 1;
    }

    // Connect nodes
    head->next = n2;
    n2->next = n3;
    n3->next = n4;
    n4->next = n5;

    printf("Original linked list:\n");
    printList(head);

    // Check palindrome
    if (isPalindrome(head))
    {
        printf("Result: Linked list is a palindrome\n");
    }
    else
    {
        printf("Result: Linked list is NOT a palindrome\n");
    }

    // Verify original list is restored
    printf("\nLinked list after checking:\n");
    printList(head);

    freeList(head);

    return 0;
}

/*
Approach – O(1) auxiliary space
We can solve this problem without using an array, stack, or another linked list.

Follow these four steps:
1. Find the middle node using slow and fast pointers.
2. Reverse the second half of the linked list.
3. Compare the first half with the reversed second half.
4. Restore the original linked list (important in interviews).
*/