#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *prev;
    struct node *next;
};

struct node *head = NULL;

// Insert at end
void insert()
{
    struct node *newnode, *temp;

    newnode=(struct node*)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d",&newnode->data);

    newnode->next=NULL;
    newnode->prev=NULL;

    if(head==NULL)
    {
        head=newnode;
    }
    else
    {
        temp=head;

        while(temp->next!=NULL)
        {
            temp=temp->next;
        }

        temp->next=newnode;
        newnode->prev=temp;
    }

    printf("Node inserted\n");
}

// Delete from beginning
void delete()
{
    struct node *temp;

    if(head==NULL)
    {
        printf("List is empty\n");
        return;
    }

    temp=head;

    printf("Deleted element = %d\n",temp->data);

    head=head->next;

    if(head!=NULL)
    {
        head->prev=NULL;
    }

    free(temp);
}

// Display
void display()
{
    struct node *temp;

    if(head==NULL)
    {
        printf("List is empty\n");
        return;
    }

    temp=head;

    printf("Doubly Linked List:\n");

    while(temp!=NULL)
    {
        printf("%d <-> ",temp->data);
        temp=temp->next;
    }

    printf("NULL\n");
}

int main()
{
    int choice;

    while(1)
    {
        printf("\n---DOUBLY LINKED LIST---\n");
        printf("1.Insert\n");
        printf("2.Delete\n");
        printf("3.Display\n");
        printf("4.Exit\n");

        printf("Enter choice: ");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1: insert();
                    break;

            case 2: delete();
                    break;

            case 3: display();
                    break;

            case 4: return 0;

            default: printf("Invalid Choice\n");
        }
    }
}