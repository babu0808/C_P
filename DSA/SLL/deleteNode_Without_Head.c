#include <stdio.h>
#include <stdlib.h>

// Structure of singly linked list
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
        return NULL;

    newNode->data = data;
    newNode->next = NULL;

    return newNode;
}

// Delete a node without head pointer
int deleteNode(struct Node *node)
{
    // Cannot delete NULL or the last node
    if (node == NULL || node->next == NULL)
    {
        return 0;
    }

    // Store the address of the next node
    struct Node *temp = node->next;

    // Copy next node's data into current node
    node->data = temp->data;

    // Skip the next node
    node->next = temp->next;

    // Free the skipped node
    free(temp);

    return 1;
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

// Free remaining nodes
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
    // Create linked list
    // 10 -> 20 -> 30 -> 40 -> 50

    struct Node *head = createNode(10);

    if (head == NULL)
        return 1;

    struct Node *n2 = createNode(20);
    struct Node *n3 = createNode(30);
    struct Node *n4 = createNode(40);
    struct Node *n5 = createNode(50);

    if (!n2 || !n3 || !n4 || !n5)
    {
        freeList(head);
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

    printf("Original list:\n");
    printList(head);

    // We are given only the pointer to node 30
    struct Node *givenNode = n3;

    // Delete node without head pointer
    if (deleteNode(givenNode))
    {
        printf("\nNode deleted successfully\n");
    }
    else
    {
        printf("\nNode cannot be deleted\n");
    }

    printf("\nUpdated linked list:\n");
    printList(head);

    freeList(head);

    return 0;
}