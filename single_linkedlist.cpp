// Singly Linked List for Teachers
#include <iostream>
#include <string>
using namespace std;

struct teacher {
    int id;
    char name[20];
    teacher *next;
};

teacher *start = NULL;

void add_first();
void add_end();
void delete_first();
void delete_end();
void display();

int main() {
    char ch = 'y';
    int choice = 0;

    do {
        system("cls");
        cout << "1. Insert at the beginning\n";
        cout << "2. Insert at the end\n";
        cout << "3. Delete from the beginning\n";
        cout << "4. Delete from the end\n";
        cout << "5. Display all teachers\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            add_first();
        }
        else if (choice == 2) {
            add_end();
        }
        else if (choice == 3) {
            delete_first();
        }
        else if (choice == 4) {
            delete_end();
        }
        else if (choice == 5) {
            display();
        }
        else if (choice == 6) {
            cout << "Goodbye!\n";
            break;
        }
        else {
            cout << "Invalid input, please try again.\n";
        }

        if (choice != 6) {
            cout << "Do you want to continue? (y/n): ";
            cin >> ch;
        }

    } while (ch == 'y' || ch == 'Y');

    return 0;
}

void add_first() {
    teacher *info = new teacher;

    cout << "Enter ID: ";
    cin >> info->id;
    cout << "Enter Name: ";
    cin >> info->name;

    info->next = start;
    start = info;
}

void add_end() {
    teacher *info = new teacher;
    cout << "Enter ID: ";
    cin >> info->id;
    cout << "Enter Name: ";
    cin >> info->name;
    info->next = NULL;

    if (start == NULL) {
        start = info;
    } else {
        teacher *counter = start;
        while (counter->next != NULL) {
            counter = counter->next;
        }
        counter->next = info;
    }
}

void delete_first() {
    if (start == NULL) {
        cout << "List is empty.\n";
    } else {
        teacher *temp = start;
        start = start->next;
        delete temp;
        cout << "First teacher deleted successfully.\n";
    }
    system("pause");
}

void delete_end() {
    if (start == NULL) {
        cout << "List is empty.\n";
    } else if (start->next == NULL) {
        delete start;
        start = NULL;
        cout << "Only teacher deleted successfully.\n";
    } else {
        teacher *prev = NULL;
        teacher *curr = start;
        while (curr->next != NULL) {
            prev = curr;
            curr = curr->next;
        }
        prev->next = NULL;
        delete curr;
        cout << "Last teacher deleted successfully.\n";
    }

}

void display() {
    if (start == NULL) {
        cout << "List is empty.\n";
    } else {
        teacher *curr = start;
        cout << "ID\tName\n";
        cout << "===================\n";
        while (curr != NULL) {
            cout << curr->id << "\t" << curr->name << "\n";
            curr = curr->next;
        }
    }
   
}
