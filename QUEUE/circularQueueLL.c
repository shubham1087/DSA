#include <stdio.h>
#include <stdlib.h>
#include <limits.h> // Required for INT_MIN

// Define the node structure for the linked list
struct Node {
    int data;
    struct Node* next;
};

// Define the queue structure with pointers to the front and rear nodes
struct Queue {
    struct Node *front, *rear;
};

// Function to create a new linked list node
struct Node* newNode(int k) {
    struct Node* temp = (struct Node*)malloc(sizeof(struct Node));
    temp->data = k;
    temp->next = NULL;
    return temp;
}

// Function to create an empty queue
struct Queue* createQueue() {
    struct Queue* q = (struct Queue*)malloc(sizeof(struct Queue));
    q->front = q->rear = NULL;
    return q;
}

// Function to add a key to the queue
void enQueue(struct Queue* q, int k) {
    struct Node* temp = newNode(k);
    if (q->rear == NULL) {
        q->front = q->rear = temp;
        q->rear->next = q->front; // Circular link
    } else {
        q->rear->next = temp;
        q->rear = temp;
        q->rear->next = q->front; // Circular link
    }
}

// Function to remove a key from the queue
int deQueue(struct Queue* q) {
    if (q->front == NULL) {
        printf("Queue is empty\n");
        return INT_MIN;
    }

    int value; // Value to be dequeued
    if (q->front == q->rear) {
        value = q->front->data;
        free(q->front);
        q->front = NULL;
        q->rear = NULL;
    } else { // There are more than one nodes
        struct Node* temp = q->front;
        value = temp->data;
        q->front = q->front->next;
        q->rear->next = q->front;
        free(temp);
    }

    return value;
}

// Function to display the elements of the queue
void displayQueue(struct Queue* q) {
    if (q->front == NULL) {
        printf("Queue is empty\n");
        return;
    }
    
    struct Node* temp = q->front;
    printf("Elements in Circular Queue are: ");
    do {
        printf("%d ", temp->data);
        temp = temp->next;
    } while (temp != q->front);
}

// Driver program to test above functions
int main() {
    struct Queue* q = createQueue();
    enQueue(q, 14);
    enQueue(q, 22);
    enQueue(q, 6);
    displayQueue(q);
    printf("\nDeleted value = %d", deQueue(q));
    displayQueue(q);
    enQueue(q, 9);
    enQueue(q, 20);
    displayQueue(q);

    return 0;
}
