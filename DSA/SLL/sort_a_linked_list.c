
#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

// Create a new node
struct Node* createNode(int data)
{
    struct Node *newNode = malloc(sizeof(struct Node));

    if (newNode == NULL)
        return NULL;

    newNode->data = data;
    newNode->next = NULL;

    return newNode;
}

// Merge two already sorted linked lists
struct Node* mergeSortedLists(struct Node *a, struct Node *b)
{
    struct Node dummy;
    struct Node *tail = &dummy;

    dummy.next = NULL;

    while (a != NULL && b != NULL)
    {
        if (a->data <= b->data)
        {
            tail->next = a;
            a = a->next;
        }
        else
        {
            tail->next = b;
            b = b->next;
        }

        tail = tail->next;
    }

    // Attach whichever list still has nodes
    if (a != NULL)
        tail->next = a;
    else
        tail->next = b;

    return dummy.next;
}

// Find middle, split, sort both halves, and merge
struct Node* mergeSort(struct Node *head)
{
    struct Node *slow;
    struct Node *fast;
    struct Node *right;
    
    // Base case: zero or one node is already sorted
    if (head == NULL || head->next == NULL)
        return head;

    // Find the middle of the list
    slow = head;
    fast = head->next;

    while (fast != NULL && fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;
    }

    // Split the list into two halves
    right = slow->next;
    slow->next = NULL;

    // Recursively sort both halves
    struct Node *leftSorted = mergeSort(head);
    struct Node *rightSorted = mergeSort(right);

    // Merge the sorted halves
    return mergeSortedLists(leftSorted, rightSorted);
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

// Free linked list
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
    int values[] = {40, 10, 50, 20, 30};
    int n = sizeof(values) / sizeof(values[0]);

    struct Node *head = NULL;
    struct Node *tail = NULL;

    // Create linked list
    for (int i = 0; i < n; i++)
    {
        struct Node *newNode = createNode(values[i]);

        if (newNode == NULL)
        {
            printf("Memory allocation failed\n");
            freeList(head);
            return 1;
        }

        if (head == NULL)
        {
            head = newNode;
            tail = newNode;
        }
        else
        {
            tail->next = newNode;
            tail = newNode;
        }
    }

    printf("Before sorting:\n");
    printList(head);

    head = mergeSort(head);

    printf("\nAfter sorting:\n");
    printList(head);

    freeList(head);

    return 0;
}
