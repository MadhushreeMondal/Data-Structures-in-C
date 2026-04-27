#include<stdio.h>
#define MAX 5

int cq[MAX];
int front = -1;
int rear = -1;

// Insert
void enqueue()
{
    int item;

    if((front==0 && rear==MAX-1) || (front==rear+1))
    {
        printf("Queue Overflow\n");
        return;
    }

    printf("Enter element: ");
    scanf("%d",&item);

    if(front==-1)
    {
        front=rear=0;
    }
    else if(rear==MAX-1)
    {
        rear=0;
    }
    else
    {
        rear++;
    }

    cq[rear]=item;
    printf("Element inserted successfully\n");
}

// Delete
void dequeue()
{
    if(front==-1)
    {
        printf("Queue Underflow\n");
        return;
    }

    printf("Deleted element = %d\n",cq[front]);

    if(front==rear)
    {
        front=rear=-1;
    }
    else if(front==MAX-1)
    {
        front=0;
    }
    else
    {
        front++;
    }
}

// Peek
void peek()
{
    if(front==-1)
    {
        printf("Queue is empty\n");
        return;
    }

    printf("Front element = %d\n",cq[front]);
}

// Display
void display()
{
    int i;

    if(front==-1)
    {
        printf("Queue is empty\n");
        return;
    }

    printf("Circular Queue elements are:\n");

    if(front<=rear)
    {
        for(i=front;i<=rear;i++)
            printf("%d ",cq[i]);
    }
    else
    {
        for(i=front;i<MAX;i++)
            printf("%d ",cq[i]);

        for(i=0;i<=rear;i++)
            printf("%d ",cq[i]);
    }

    printf("\n");
}

int main()
{
    int choice;

    while(1)
    {
        printf("\n---CIRCULAR QUEUE---\n");
        printf("1.Enqueue\n");
        printf("2.Dequeue\n");
        printf("3.Peek\n");
        printf("4.Display\n");
        printf("5.Exit\n");

        printf("Enter choice: ");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1: enqueue();
                    break;
            case 2: dequeue();
                    break;
            case 3: peek();
                    break;
            case 4: display();
                    break;
            case 5: return 0;
            default: printf("Invalid Choice\n");
        }
    }
}