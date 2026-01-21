#include <stdio.h>
#define MAXSIZE 100
int stack[MAXSIZE];    
int top = -1;            
// Function to add an element to the stack
void push(int element) {
    if(top >= MAXSIZE-1) {
        printf("Stack Overflow\n");
    } else {
        stack[++top] = element;
        printf("%d pushed to stack\n", element);
    }
}
// Function to remove the top element from the stack
int pop() {
    if(top < 0) {
        printf("Stack Underflow\n");
        return -1;
    } else {
        int poppedElement = stack[top--];
        printf("%d popped from stack\n", poppedElement);
        return poppedElement;
    }
}
// Function to display the stack content
void display() {
    if(top >= 0) {
        printf("Stack elements are:\n");
        for(int i = top; i >= 0; i--)
            printf("%d\n", stack[i]);
    } else {
        printf("Stack is empty\n");
    }
}

// Main function to demonstrate push/pop operations
int main() {
    push(10);
    push(20);
    push(30);
    display();
    pop();
    display();
    return 0;
}
