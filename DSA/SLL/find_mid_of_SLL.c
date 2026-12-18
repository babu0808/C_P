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
    printf("%d",temp->data);
    temp = temp->next;
}
printf("\n");
List *slowPtr = head, *fastPtr = head;
while(slowPtr != NULL && fastPtr->next != NULL)
{
    // printf("%d",slowPtr->data);
    slowPtr = slowPtr->next;
    fastPtr = fastPtr->next->next;
}
printf("the mid node is %d",slowPtr->data);
}