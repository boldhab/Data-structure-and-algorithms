#include <iostream>

#define Max_Size 100

using namespace std; // Now we can use cout, endl without std::

int myQueue[Max_Size];
int FRONT = -1;
int REAR = -1;
int QUEUESIZE = 0;

// ===== Simple Implementation =====
void enqueue_simple(int data) {
    if (REAR == Max_Size - 1) {
        cout << "Simple Queue Overflow" << endl;
        return;
    }
    if (FRONT == -1) FRONT = 0;
    myQueue[++REAR] = data;
    QUEUESIZE++;
    cout << "Simple Enqueued: " << data << endl;
}

void dequeue_simple() {
    if (FRONT == -1 || FRONT > REAR) {
        cout << "Simple Queue Underflow" << endl;
        return;
    }
    cout << "Simple Dequeued: " << myQueue[FRONT++] << endl;
    QUEUESIZE--;
}

// ===== Main Function to Test =====
int main() {
    cout << "=== SIMPLE QUEUE ===" << endl;

    // Reset variables
    FRONT = REAR = -1;
    QUEUESIZE = 0;

    enqueue_simple(10);
    enqueue_simple(20);
    dequeue_simple();
    dequeue_simple();
    dequeue_simple();

    return 0;
}
