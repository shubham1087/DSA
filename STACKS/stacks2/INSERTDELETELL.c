#include <stdio.h>
#include <stdlib.h>

// Define the node structure for the stack
struct Node {
    int data;
    struct Node* next;
};

// Define the stack structure with a pointer to the top node
struct Stack {
    struct Node* top;
};

// Function to create a new node with the given data
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    if (!newNode) {
        printf("Heap Overflow\n");
        exit(0);
    }
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

// Function to initialize the stack
void initStack(struct Stack** stack) {
    *stack = (struct Stack*)malloc(sizeof(struct Stack));
    if (!*stack) {
        printf("Heap Overflow\n");
        exit(0);
    }
    (*stack)->top = NULL;
}

// Function to check if the stack is empty
int isEmpty(struct Stack* stack) {
    return stack->top == NULL;
}

// Function to add an element to the stack
void push(struct Stack* stack, int data) {
    struct Node* newNode = createNode(data);
    newNode->next = stack->top;
    stack->top = newNode;
    printf("%d pushed to stack\n", data);
}

// Function to remove the top element from the stack
int pop(struct Stack* stack) {
    if (isEmpty(stack)) {
        printf("Stack Underflow\n");
        return -1;
    }
    struct Node* temp = stack->top;
    int poppedData = temp->data;
    stack->top = temp->next;
    free(temp);
    return poppedData;
}

// Function to display the stack content
void display(struct Stack* stack) {
    if (isEmpty(stack)) {
        printf("Stack is empty\n");
        return;
    }
    struct Node* temp = stack->top;
    while (temp != NULL) {
        printf("%d->", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

// Main function to demonstrate push/pop operations
int main() {
    struct Stack* stack;
    initStack(&stack);

    push(stack, 10);
    push(stack, 20);
    push(stack, 30);
    printf("Stack after pushing 10, 20, 30:\n");
    display(stack);

    printf("Popping top element: %d\n", pop(stack));
    printf("Stack after popping top element:\n");
    display(stack);

    return 0;
}
