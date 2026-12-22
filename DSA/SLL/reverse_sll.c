/*
Reverse the linked list,
*/
#include <stdio.h>
#include <stdlib.h>

typedef struct List{
    int data;
    struct List *next;
} List;
void freeList(List *p) {
    List *temp;
    while (p != NULL) {
        temp = p;
        p = p->next;
        free(temp);
    }
}
int main()
{
List *head, *newnode, *temp;
head = newnode = temp = NULL;
int i = 1;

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
    printf("%d",temp->data);
    temp = temp->next;
}
printf("\n");
//reversing the SLL part

List *prev = 0, *curr = head, *next = 0;
while(curr != NULL)
{
    next = curr->next;
    curr->next = prev;

    prev = curr;
    curr = next;
}   
while(prev != NULL)
{
    printf("%d\n",prev->data);
    prev = prev->next;
}
     freeList(head);

     return 0;
}