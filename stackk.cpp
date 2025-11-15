#include<iostream>
using namespace std;

// Function declarations
void pop();
void push(int item);
void forward();
void backward();
void peek();
bool isEmpty();
bool isFull();

// Constants and global variables
const int MAX = 100;  
int capacity;         
int stack[MAX];       
int top = -1;

int main()
{
	bool e,f;
    cout << "Enter the size of stack: ";
    cin >> capacity;
	e=isEmpty();
	cout<<e;
	isFull();
    push(10);
    push(20);
    push(30);
    forward();
    backward();
    pop();
    forward();
    backward();
    peek();
    isEmpty();
    f=isFull();
    cout<<f;
	

    return 0;
}

void push(int item) {
    if (isFull()) {
        cout << "The stack is overflow" << endl;
        return;
    } else {
        top = top + 1;
        stack[top] = item;
        cout << "Item was pushed: " << item << endl;
    }
}

void pop() {
    if (isEmpty()) {
        cout << "The stack is empty" << endl;
    } else {
        cout << "Deleted the top: " << stack[top] << endl;
        top = top - 1;
    }
}

void forward() {
    cout << "The stack is (bottom to top): ";
    for (int i = 0; i <= top; i++) {
        cout << stack[i] << " ";
    }
    cout << endl;
}

void backward() {
    cout << "The stack is (top to bottom): ";
    for (int i = top; i >= 0; i--) {
        cout << stack[i] << " ";
    }
    cout << endl;
}

void peek() {
    if (isEmpty()) {
        cout << "The stack is empty" << endl;
    } else {
        cout << "The top of the stack is: " << stack[top] << endl;
    }
}

bool isEmpty() {
    return top == -1;
}

bool isFull() {
    return top >= capacity - 1;
}
