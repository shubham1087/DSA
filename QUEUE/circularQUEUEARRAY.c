#include <stdio.h>
#define SIZE 5

int queue[SIZE];
int front = -1, rear = -1;

// Function to check if the queue is full
int isFull() {
    return ((rear + 1) % SIZE) == front;
}

// Function to check if the queue is empty
int isEmpty() {
    return front == -1;
}

// Function to insert an element in the queue
void enqueue(int element) {
    if (isFull()) {
        printf("Queue is full!\n");
    } else {
        if (front == -1) front = 0;
        rear = (rear + 1) % SIZE;
        queue[rear] = element;
        printf("Inserted -> %d\n", element);
    }
}

// Function to delete an element from the queue
int dequeue() {
    int element;
    if (isEmpty()) {
        printf("Queue is empty!\n");
        return -1;
    } else {
        element = queue[front];
        if (front == rear) {
            front = -1;
            rear = -1;
        } else {
            front = (front + 1) % SIZE;
        }
        printf("Deleted -> %d\n", element);
        return element;
    }
}

// Function to display the queue
void display() {
    int i;
    if (isEmpty())
        printf("Queue is empty!\n");
    else {
        printf("Queue elements are:\n");
        for (i = front; i != rear; i = (i + 1) % SIZE) {
            printf("%d ", queue[i]);
        }
        printf("%d", queue[i]);
        printf("\n");
    }
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50); // Queue is now full
    display();
    dequeue();
    dequeue();
    display();
    enqueue(60);
    display();
    return 0;
}
