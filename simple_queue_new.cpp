#include <iostream>
using namespace std;

// Function declarations
void enqueue(int item);
void dequeue();
void display();

// Global variables
int maxsize = 100;
int front = -1;
int rear = -1;
int queuesize = 0;
int queue[100];

// Main
int main() {
    enqueue(10);
    enqueue(20);
    display();
    dequeue();
    display();
    dequeue();
    dequeue(); // This will trigger underflow
    display();

    return 0;
}

void enqueue(int item) {
    if (queuesize >= maxsize - 1) {
        cout << "Queue Overflow" << endl;
        return;
    }

    if (front == -1) {
        front = 0;
    }

    rear = rear + 1;
    queue[rear] = item;
    queuesize = queuesize + 1;
    cout << "Data enqueued: " << item << endl;
}

void dequeue() {
    if (front == -1 || front > rear) {
        cout << "Queue Underflow" << endl;
        return;
    }

    cout << "Data dequeued: " << queue[front] << endl;
    queuesize = queuesize - 1;
    front = front + 1;

    // Reset when queue becomes empty
    if (front > rear) {
        front = rear = -1;
    }
}

void display() {
    if (front == -1 || front > rear) {
        cout << "Queue is empty" << endl;
        return;
    }

    cout << "Queue contents: ";
    for (int i = front; i <= rear; i++) {
        cout << queue[i] << " ";
    }
    cout << endl;
}
