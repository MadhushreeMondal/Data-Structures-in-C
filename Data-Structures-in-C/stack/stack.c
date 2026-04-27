#include <stdio.h>
#define MAX 5

int stack[MAX];
int top = -1;

// Push
void push() {
    int x;

    if(top == MAX-1) {
        printf("Stack Overflow\n");
    }
    else {
        printf("Enter element: ");
        scanf("%d",&x);

        top++;
        stack[top] = x;

        printf("Element pushed successfully\n");
    }
}

// Pop
void pop() {
    if(top == -1) {
        printf("Stack Underflow\n");
    }
    else {
        printf("Deleted element is %d\n", stack[top]);
        top--;
    }
}

// Peek (Top element)
void peek() {
    if(top == -1) {
        printf("Stack is empty\n");
    }
    else {
        printf("Top element is %d\n", stack[top]);
    }
}

// Display
void display() {
    int i;

    if(top == -1) {
        printf("Stack is empty\n");
    }
    else {
        printf("Stack elements are:\n");
        for(i=top; i>=0; i--) {
            printf("%d\n",stack[i]);
        }
    }
}

// Check empty
void isEmpty() {
    if(top == -1)
        printf("Stack is empty\n");
    else
        printf("Stack is not empty\n");
}

// Check full
void isFull() {
    if(top == MAX-1)
        printf("Stack is full\n");
    else
        printf("Stack is not full\n");
}

int main() {
    int ch;

    while(1) {
        printf("\n--- STACK OPERATIONS ---\n");
        printf("1.Push\n2.Pop\n3.Peek\n4.Display\n5.IsEmpty\n6.IsFull\n7.Exit\n");
        printf("Enter choice: ");
        scanf("%d",&ch);

        switch(ch) {
            case 1: push();
                    break;
            case 2: pop();
                    break;
            case 3: peek();
                    break;
            case 4: display();
                    break;
            case 5: isEmpty();
                    break;
            case 6: isFull();
                    break;
            case 7: return 0;
            default: printf("Invalid Choice\n");
        }
    }
}
