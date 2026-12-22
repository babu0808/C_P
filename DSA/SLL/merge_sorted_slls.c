#include <stdio.h>
#include <stdlib.h>

// Structure of a singly linked list node
struct Node
{
    int data;
    struct Node *next;
};

// Create a new node (used only to create input lists)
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

// Merge two sorted linked lists in-place
struct Node *mergeSortedLists(struct Node *head1,
                              struct Node *head2)
{
    // If first list is empty, return second list
    if (head1 == NULL)
        return head2;

    // If second list is empty, return first list
    if (head2 == NULL)
        return head1;

    struct Node *head = NULL;
    struct Node *tail = NULL;

    // Determine the first node of merged list
    if (head1->data <= head2->data)
    {
        head = head1;
        head1 = head1->next;
    }
    else
    {
        head = head2;
        head2 = head2->next;
    }

    tail = head;    //now had and tail are pointing to the first node of the merged list

    // Merge remaining nodes
    while (head1 != NULL && head2 != NULL)
    {
        if (head1->data <= head2->data)
        {
            tail->next = head1;
            head1 = head1->next;
        }
        else
        {
            tail->next = head2;
            head2 = head2->next;
        }

        // Move tail to the newly attached node
        tail = tail->next;
    }

    // Attach whichever list still has remaining nodes
    if (head1 != NULL)
        tail->next = head1;
    else
        tail->next = head2;

    return head;
}

// Print linked list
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

// Free linked list memory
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
    // First sorted list: 10 -> 30 -> 50
    struct Node *head1 = createNode(10);
    head1->next = createNode(30);
    head1->next->next = createNode(50);

    // Second sorted list: 20 -> 40 -> 60
    struct Node *head2 = createNode(20);
    head2->next = createNode(40);
    head2->next->next = createNode(60);

    printf("First list:\n");
    printList(head1);

    printf("Second list:\n");
    printList(head2);

    // Merge both lists
    struct Node *mergedHead = mergeSortedLists(head1, head2);

    printf("\nMerged sorted list:\n");
    printList(mergedHead);

    // Free all nodes exactly once
    freeList(mergedHead);

    return 0;
}