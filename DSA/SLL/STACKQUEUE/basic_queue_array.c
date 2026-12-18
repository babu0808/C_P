#include <stdio.h>
#define MAX_SIZE 10
int arr[MAX_SIZE];
int front = -1, rear = -1;
void enqueue(int val)
{
    if(rear == MAX_SIZE -1 )        //MAX - 1 is because we're moving from index 0
    {
        printf("Over flow of the queue, cant insert \n");
        return ;
    }
    else if(front == -1 && rear == -1)
    {
        front = rear = 0;
        arr[rear] = val;
    }
    else 
    {
        arr[++rear] = val;
    }
}
int dequeue()
{
if(rear == -1 && front == -1)
{
    printf("The list is empty\n");
    return 0;
}
else if(front == rear)
{
    printf("Only one element exits %d and that is popped;\n",arr[front]);
    front = rear = -1;
}
else{
    printf("the dequeued element is %d\n",arr[front]);
    front++;
}
}
void display()
{
    if(front == -1 && rear == -1)
    {
        printf("The list is empty\n");
    }
    else if(front == rear)
    {
        printf("%d is the only and last element in the list\n",arr[front]);
    }
    else{
        printf("The list contain the below elements:\n");
        for(int i = front; i <= rear -1;i++)
        {
            printf("%d ",arr[i]);
        }
        printf("\n");
    }
}
int main()
{
    display();
    dequeue();
    enqueue(0);
    display();
    enqueue(1);
    enqueue(2);
    enqueue(3);
    display();
    dequeue();
    dequeue();
    dequeue();
    dequeue();
    display();

    return 0;
}