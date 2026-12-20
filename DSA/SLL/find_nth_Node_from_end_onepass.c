// 14. Find Nth node from end (one pass) ⭐  

#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

// Find Nth node from the end in one traversal
struct Node *findNthFromEnd(struct Node *head, int n)
{
    struct Node *slow = head;
    struct Node *fast = head;

    // Validate input
    if (head == NULL || n <= 0)
        return NULL;

    // Move fast pointer N nodes ahead
    for (int i = 0; i < n; i++)
    {
        if (fast == NULL)
            return NULL;  // N is greater than list length

        fast = fast->next;
    }

    // Move both pointers until fast reaches NULL
    while (fast != NULL)
    {
        slow = slow->next;
        fast = fast->next;
    }

    // Slow points to Nth node from the end
    return slow;
}

int main(void)
{
    // Create linked list: 10 -> 20 -> 30 -> 40 -> 50
    struct Node *head = (struct Node *)malloc(sizeof(struct Node));
    struct Node *second = (struct Node *)malloc(sizeof(struct Node));
    struct Node *third = (struct Node *)malloc(sizeof(struct Node));
    struct Node *fourth = (struct Node *)malloc(sizeof(struct Node));
    struct Node *fifth = (struct Node *)malloc(sizeof(struct Node));

    if (!head || !second || !third || !fourth || !fifth)
        return 1;

    head->data = 10;
    head->next = second;

    second->data = 20;
    second->next = third;

    third->data = 30;
    third->next = fourth;

    fourth->data = 40;
    fourth->next = fifth;

    fifth->data = 50;
    fifth->next = NULL;

    int n = 2;

    struct Node *result = findNthFromEnd(head, n);

    if (result != NULL)
        printf("%dth node from end = %d\n", n, result->data);
    else
        printf("Invalid N or empty list\n");

    // Free allocated memory
    struct Node *temp;
    while (head != NULL)
    {
        temp = head;
        head = head->next;
        free(temp);
    }

    return 0;
}
