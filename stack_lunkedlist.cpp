#include <iostream>
using namespace std;

struct student {
    string name;
    int id;
    student *next;
};

student *top = NULL;

void push();
void pop();
void peek();
bool isEmpty();
void display();

int main() {
    int choice;
     cout << "\n Stack Menu \n";
	cout << "1. Push\n2. Pop\n3. Peek (Top)\n4. isEmpty\n5. Display Stack\n0. Exit\n";
    do {
       
        cout << "Enter choice: ";
        cin >> choice;

        switch(choice) {
            case 1: push(); break;
            case 2: pop(); break;
            case 3: peek(); break;
            case 4:
                if (isEmpty())
                    cout << "Stack is empty\n";
                else
                    cout << "Stack is not empty\n";
                break;
            case 5: display(); break;
            case 0: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice\n"; break;
        }

    } while(choice != 0);
    return 0;
}

// O(1)
void push() {
    student *info = new student;
    cout << "Enter ID: ";
    cin >> info->id;
    cout << "Enter Name: ";
    cin >> info->name;

    info->next = top;
    top = info;
}

// O(1)
void pop() {
    if (top == NULL) {
        cout << "Stack is empty, nothing to pop.\n";
        return;
    }

    student *temp = top;
    top = top->next;

    cout << "Deleted: ID = " << temp->id << ", Name = " << temp->name << endl;
    delete temp;
}

// O(1)
void peek() {
    if (top == NULL) {
        cout << "Stack is empty.\n";
        return;
    }

    cout << "Top of Stack:\n";
    cout << "ID: " << top->id << ", Name: " << top->name << endl;
}

// O(n)
void display() {
    student *counter = top;
    if (top == NULL) {
        cout << "Stack is empty.\n";
        return;
    }

    cout << "Stack contents (Top to Bottom):\n";
    while (counter != NULL) {
        cout << "ID: " << counter->id << ", Name: " << counter->name << endl;
        counter = counter->next;
    }
}

// O(1)
bool isEmpty() {
    return top == NULL;
}
