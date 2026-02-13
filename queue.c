#include <stdio.h>
#include <stdbool.h>

#define SIZE 5  // Maximum capacity of the queue

int queue[SIZE];
int front = -1;
int rear = -1;


bool isFull() {
    return (rear == SIZE - 1);
}
bool isEmpty() {
return (front == -1 || front > rear);
}


void enqueue(int value) {
if (isFull()) 
{
printf("Overflow! Cannot add %d\n", value);
}
else
{
if (front == -1) front = 0; // First element being added
rear++;
queue[rear] = value;
printf("Enqueued: %d\n", value);
}
}

// DEQUEUE: Remove element from the front
void dequeue()
{
if (isEmpty()) {
printf("Underflow! Queue is empty.\n");
}
else {
        printf("Dequeued: %d\n", queue[front]);
        front++;
        // Reset pointers if queue becomes empty
        if (front > rear) {
            front = rear = -1;
        }
    }
}

// DISPLAY: Show all elements
void display() {
if (isEmpty())
{
printf("Queue is empty.\n");
}
else
{
printf("Queue elements: ");
for (int i = front; i <= rear; i++)
 {
    printf("%d ", queue[i]);
 }
 printf("\n");
    }
}

int main() {
enqueue(10);
enqueue(20);
enqueue(30);
display();

dequeue();
display();
return 0;
}
