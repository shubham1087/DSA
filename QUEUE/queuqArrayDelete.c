#include <stdio.h>
#define MAX 50

int queue[MAX], front = 0, rear = -1;

// Function to check if the queue is empty
int isEmpty() {
    return front == -1 || front > rear;
}

// Function to insert an element in the queue
void enqueue(int data) {
    if(rear == MAX - 1)
        printf("Queue is full.\n");
    else {
        if(front == -1)
            front = 0;
        queue[++rear] = data;
    }
}

// Function to delete an element from the queue
void dequeue() {
    if(isEmpty())
        printf("Queue is empty.\n");
    else {
        printf("Deleted element: %d\n", queue[front]);
        front++;
        if(front > rear) front = rear = -1; // Reset queue if last element is dequeued
    }
}

// Function to display the queue
void display() {
    if(isEmpty())
        printf("Queue is empty.\n");
    else {
        printf("Queue elements: ");
        for(int i = front; i <= rear; i++)
            printf("%d ", queue[i]);
        printf("\n");
    }
}

int main() {
    // Enqueue elements
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50);

    // Display queue
    display();

    // Dequeue elements
    dequeue();
    dequeue();

    // Display queue
    display();

    return 0;
}
