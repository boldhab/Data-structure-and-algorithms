// Circular Linked List for Teachers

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

        switch (choice) {
            case 1: add_first(); break;
            case 2: add_end(); break;
            case 3: delete_first(); break;
            case 4: delete_end(); break;
            case 5: display(); break;
            case 6: cout << "Goodbye!\n"; break;
            default: cout << "Invalid input, please try again.\n"; break;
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

    if (start == NULL) {
        info->next = info;
        start = info;
    } else {
        teacher *temp = start;
        while (temp->next != start) {
            temp = temp->next;
        }
        info->next = start;
        temp->next = info;
        start = info;
    }
}

void add_end() {
    teacher *info = new teacher;
    cout << "Enter ID: ";
    cin >> info->id;
    cout << "Enter Name: ";
    cin >> info->name;

    if (start == NULL) {
        info->next = info;
        start = info;
    } else {
        teacher *temp = start;
        while (temp->next != start) {
            temp = temp->next;
        }
        temp->next = info;
        info->next = start;
    }
}

void delete_first() {
    if (start == NULL) {
        cout << "List is empty.\n";
    } else if (start->next == start) {
        delete start;
        start = NULL;
        cout << "Only teacher deleted successfully.\n";
    } else {
        teacher *temp = start;
        teacher *last = start;

        while (last->next != start) {
            last = last->next;
        }

        last->next = start->next;
        start = start->next;
        delete temp;

        cout << "First teacher deleted successfully.\n";
    }
    system("pause");
}

void delete_end() {
    if (start == NULL) {
        cout << "List is empty.\n";
    } else if (start->next == start) {
        delete start;
        start = NULL;
        cout << "Only teacher deleted successfully.\n";
    } else {
        teacher *curr = start;
        teacher *prev = NULL;

        while (curr->next != start) {
            prev = curr;
            curr = curr->next;
        }

        prev->next = start;
        delete curr;
        cout << "Last teacher deleted successfully.\n";
    }
    system("pause");
}

void display() {
    if (start == NULL) {
        cout << "List is empty.\n";
    } else {
        teacher *curr = start;
        cout << "ID\tName\n";
        cout << "===================\n";
        do {
            cout << curr->id << "\t" << curr->name << "\n";
            curr = curr->next;
        } while (curr != start);
    }
    system("pause");
}
