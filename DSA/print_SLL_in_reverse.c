/*
print LL in reverse 

two approaches
1.using recursive
2. put them in array from head to tail, pop one by one and print
*/
#include <stdio.h>
#include <stdlib.h>

typedef struct List{
    int data;
    struct List *next;
} List;
void printReverseRecursive(List *head)
{
    if(head != NULL)
    {
        printReverseRecursive(head->next);
        printf("\n%d",head->data);
    }

}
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
printf("\nprint the elements in reverse using iterative approach:");
temp = head, i = 0;    ///again
int arr[10];
while(temp != NULL)
{
    arr[i++] = temp->data;
    temp = temp->next;
}
while(i--)
{
    printf("\nindex ith %d element is %d",i,arr[i]);
}

printf("\nprint the elements in reverse using recursive approach:");

    printReverseRecursive(head);

}