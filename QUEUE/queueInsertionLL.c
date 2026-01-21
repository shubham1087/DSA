#include <stdio.h>
#include <stdlib.h>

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
    // Create a new LL node
    struct Node* temp = newNode(k);

    // If queue is empty, then new node is both front and rear
    if (q->rear == NULL) {
        q->front = q->rear = temp;
        return;
    }

    // Add the new node at the end of queue and change rear
    q->rear->next = temp;
    q->rear = temp;
}

// Function to remove a key from the queue
void deQueue(struct Queue* q) {
    // If queue is empty, return NULL.
    if (q->front == NULL)
        return;

    // Store previous front and move front one node ahead
    struct Node* temp = q->front;
    q->front = q->front->next;

    // If front becomes NULL, then change rear also as NULL
    if (q->front == NULL)
        q->rear = NULL;

    free(temp);
}

// Function to display the queue
void displayQueue(struct Queue* q) {
    if(q->front == NULL) {
        printf("Queue is empty.\n");
        return;
    }
    struct Node* temp = q->front;
    while(temp) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

// Driver program to test above functions
int main() {
    struct Queue* q = createQueue();
    enQueue(q, 10);
    enQueue(q, 20);
    displayQueue(q);
    enQueue(q, 30);
    enQueue(q, 40);
    enQueue(q, 50);
    displayQueue(q);
    deQueue(q);
    deQueue(q);
    displayQueue(q);

    return 0;
}
