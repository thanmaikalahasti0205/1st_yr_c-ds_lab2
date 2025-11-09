#include<stdio.h>
#include<stdlib.h>
struct stackNode {
    int data;
    struct stackNode *next;
};
struct stackNode *top = NULL;
void push();
void pop();
void peek();
void display();

int main() {
    int choice;
    while (1) {
        printf("\n1. Push\n2. Pop\n3. Peek\n4. Display\n5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                push();
                break;
            case 2:
                pop();
                break;
            case 3:
                peek();
                break;
            case 4:
                display();
                break;
            case 5:
                printf("Exiting program.\n");
                exit(0);
            default:
                printf("Invalid choice. Please try again.\n");
        }
    }
    return 0;
}
void push() {
    int item;
    struct stackNode *newnode = malloc(sizeof(struct stackNode));
    if (newnode == NULL) {
        printf("Memory allocation failed.\n");
        return;
    }
    printf("Enter the value to push: ");
    scanf("%d", &item);
    newnode->data = item;
    newnode->next = top;
    top = newnode;
    printf("Pushed %d onto the stack.\n", newnode->data);
}
void pop() {
    if (top == NULL) {
        printf("Stack is empty. Underflow.\n");
        return;
    }
    struct stackNode *temp = top;
    top = top->next;
    printf("Popped %d from the stack.\n", temp->data);
    free(temp);
}
void peek() {
    if (top == NULL) {
        printf("Stack is empty.\n");
        return;
    }
    printf("Top of the stack is %d.\n", top->data);
}
void display() {
    struct stackNode *temp = top;
    if (top == NULL) {
        printf("Stack is empty.\n");
        return;
    }
    printf("Stack elements: ");   
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}