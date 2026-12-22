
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
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));

    if (newNode == NULL)
        return NULL;

    newNode->data = data;
    newNode->next = NULL;

    return newNode;
}

// Remove duplicates from a sorted linked list
void removeDuplicatesSorted(struct Node *head)
{
    struct Node *current = head;
    struct Node *temp;

    while (current != NULL && current->next != NULL)
    {
        if (current->data == current->next->data)
        {
            // Store the duplicate node
            temp = current->next;

            // Skip the duplicate node
            current->next = temp->next;

            // Free duplicate node
            free(temp);
        }
        else
        {
            // Move forward only when values differ
            current = current->next;
        }
    }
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
    struct Node *head = createNode(10);

    head->next = createNode(10);
    head->next->next = createNode(20);
    head->next->next->next = createNode(20);
    head->next->next->next->next = createNode(30);
    head->next->next->next->next->next = createNode(40);
    head->next->next->next->next->next->next = createNode(40);

    printf("Before removing duplicates:\n");
    printList(head);

    removeDuplicatesSorted(head);

    printf("\nAfter removing duplicates:\n");
    printList(head);

    freeList(head);

    return 0;
}
