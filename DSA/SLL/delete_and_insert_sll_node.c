/*

Critical Note: Memory Leak

void deleteByValue(struct Node** head, int val) {
    struct Node *temp = *head, *prev = NULL;

    // Case 1: Head node holds the value
    if (temp != NULL && temp->data == val) {
        *head = temp->next;
        free(temp);
        return;
    }

    // Case 2: Search for the value
    while (temp != NULL && temp->data != val) {
        prev = temp;
        temp = temp->next;
    }

    // Case 3: Value not found
    if (temp == NULL) return;

    // Unlink and free
    prev->next = temp->next;
    free(temp);
}

void deleteAtPosition(struct Node** head, int pos) {
    if (*head == NULL) return;

    struct Node* temp = *head;

    // Case 1: Delete Head
    if (pos == 1) {
        *head = temp->next;
        free(temp);
        return;
    }

    // Case 2: Traverse to (pos - 1)
    for (int i = 1; temp != NULL && i < pos - 1; i++) {
        temp = temp->next;
    }

    // If position is out of range
    if (temp == NULL || temp->next == NULL) return;

    // Node temp->next is the node to be deleted
    struct Node* nextNode = temp->next->next;
    free(temp->next);
    temp->next = nextNode;
}

*/

/*
find mid node of SLL usig slow and fast pointer*/
#include <stdio.h>
#include <stdlib.h>

typedef struct List{
    int data;
    struct List *next;
} List;
int main()
{
List *head, *newnode, *temp;
head = newnode = temp = NULL;
int i = 0;

while(i < 5)
{
    newnode = (List *)malloc(sizeof(List));
    if(newnode == NULL)
    {
        return 1;
    }
    newnode->data = i++;
    newnode->next = NULL;
    if(head == NULL)
    {
        head = newnode;
        temp = newnode;
    }
    else{
        temp->next = newnode;
        temp = newnode;
    }
}
temp = head;
while(temp != NULL)
{
    printf("%d->",temp->data);
    temp = temp->next;
}
printf("NULL\n");

//delete the first node
printf("delete the first node\n");
temp = head;
// printf("\nhere %d",temp->data);
head = temp->next;
free(temp);
// temp->next = NULL;
// printf("\nhere %d\n",head->data);

temp = head;

while(temp != NULL)
{
    printf("%d->",temp->data);
    temp = temp->next;
}
printf("NULL\n");

//insert at beginning
printf("insert at beginning\n");
newnode = (List *)malloc(sizeof(List));
if(newnode == NULL)
{
    return 1;
}
newnode->data = 0;
newnode->next = head; // Point new node to current first node
head = newnode;       // Make new node the head
temp = head;

while(temp != NULL)
{
    printf("%d->",temp->data);
    temp = temp->next;
}
printf("NULL\n");

//delete at pos
printf("delete at pos\n");
int pos = 4;
i = 0;
temp = head;
List *prev = NULL;
while(temp != NULL && i < pos - 1)
{
    prev = temp;
    temp = temp->next;
    i++;
}
if(temp != NULL && prev != NULL)
{
    prev->next = temp->next;
    free(temp);
    temp = NULL;
}
// printf("%d\n",prev->data);

temp = head;
while(temp != NULL)
{
    printf("%d->",temp->data);
    temp = temp->next;
}
printf("NULL\n");
//insert at pos
printf("insert at pos\n");
i = 0;
newnode = (List *)malloc(sizeof(List *));

if(newnode == NULL)
    return 1;
newnode->data = 3;
temp = head;
prev = NULL;
while(temp != NULL && i < pos - 1)
{
    i++;
    prev = temp;
    temp = temp->next;
}
newnode->next = temp;
prev->next = newnode;
temp = head;
while(temp != NULL)
{
    printf("%d->",temp->data);
    temp = temp->next;
}
printf("NULL\n");

printf("\ninsert at end\n");
newnode = (List *)malloc(sizeof(List *));

if(newnode == NULL)
    return 1;
newnode->data = 5;
temp = head;
while(temp->next != NULL)
{
    temp = temp->next;
}
printf("%d",temp->data);
temp->next = newnode;
newnode->next = NULL;

temp = head;

while(temp != NULL)
{
    printf("%d->",temp->data);
    temp = temp->next;
}
printf("NULL\n");




}