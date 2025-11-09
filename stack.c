#include<stdio.h>
#include<stdlib.h>

int *stack;
int top = -1;
int n;

void push();
void pop();
void peek();
void display();

int main()
{
    printf("Enter the size of stack:\n");
    scanf("%d", &n);
    stack = (int *)malloc(n * sizeof(int));
    if (stack == NULL) {
        printf("Memory allocation failed\n");
        return 1;
    }
    int choice;
    while (1) {
        printf("1.push 2.pop 3.peek 4.display 5.exit\n");
        printf("Enter your choice:\n");
        scanf("%d", &choice);
        switch (choice) {
            case 1: push(); break;
            case 2: pop(); break;
            case 3: peek(); break;
            case 4: display(); break;
            case 5: exit(0); break;
            default:printf("Invalid choice\n"); 
                    break;
        }
    }
    return 0;  
}

void push()
{
    int value;
    if (top == n) {
        printf("Overflow\n");
    } else {
        printf("Enter the value to be pushed:\n");
        scanf("%d", &value);
        top++;
        stack[top] = value;
        printf("Value pushed\n");
    }
}

void pop()
{
    if (top == -1) {
        printf("Underflow\n");
    } else {
        printf("Popped value is %d\n", stack[top]);
        top--;
    }
}

void peek()
{
	int i;
   for(i = top; i >= 0; i--) {
        printf("%d ", stack[i]);
    }
    if (top == -1) {
        printf("Stack is empty\n");
    } else {
        printf("Top element is %d\n", stack[top]);
    }
}

void display()
{
	int i;
    if (top == -1) {
        printf("Stack is empty\n");
    } else {
        printf("Stack elements are:\n");
        for (i = top; i >= 0; i--) {
            printf("%d \n", stack[i]);
        }
    }
}
