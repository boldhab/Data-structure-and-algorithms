a#include<iostream>
using namespace std;
struct teacher
{
	int id;
	char name[20];
	teacher *next;
	teacher *prev;
};
teacher *start=NULL;

void add();
void remove();
void search_display();
void display();
void sort();
void update;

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
            add();
        }
        else if (choice == 2) {
            remove();
        }
        else if (choice == 3) {
            search_display();
        }

        else if (choice == 4) {
            display();
        }
        else if (choice == 5) {
            cout << "Goodbye!\n";
            break;
        }
        else {
            cout << "Invalid input, please try again.\n";
        }

        if (choice != 5) {
            cout << "Do you want to continue? (y/n): ";
            cin >> ch;
        }

    } while (ch == 'y' || ch == 'Y');

    return 0;
}

void add(){
	teacher *info=new teacher;
	
    cout << "Enter ID: ";
    cin >> info->id;
    cout << "Enter Name: ";
    cin >> info->name;
	
	if (start==NULL){//there is no other data 
		start=info;
		info->next=NULL;
		info->prev=NULL;
	}
	else if(start->next==NULL){//if the one data have then after 
		start->next=info;
		info->next=NULL;
		info->prev=start;
		
	}
	else{//in any position the data insert
		int ID;
		cout<<"enter the position you want";
		teacher *counter=start;//intialize the searcher of the data like zero
		while(counter->next!=NULL && counter.id!=ID){//search the data
			counter=counter->next;
		}
		if (counter->next==NULL){//add at the end of the data because the inseted possition is not found
			
			counter->next=info;
			info->next=NULL;
			info->prev=counter;
		}
		else{//insert at the inserted possithion
			info->next=counter->next;
			info->prev=couonter;
			counter->next->prev=info;
			counter->next=info;
			
		}
			
		
		
	}
}

void remove() {
    if (start == NULL) {
        cout << "The list is empty." << endl;
        return;
    }

    int ID;
    cout << "Enter the ID to delete: ";
    cin >> ID;

    teacher *counter = start;//intialize conter

    while (counter != NULL && counter->id != ID) {
        counter = counter->next;
    }
	//id not found 
    if (counter == NULL) {
        cout << "Invalid ID: not found." << endl;
        return;
    }

    // Only one node in the list
    if (counter->prev == NULL && counter->next == NULL) {
        start = NULL;
	cout << "Successfully deleted teacher with ID: " << counter->id << endl;
    delete counter;
    }
    // First node
    else if (counter->prev == NULL) {
        start = counter->next;
        start->prev = NULL;
	cout << "Successfully deleted teacher with ID: " << counter->id << endl;
    delete counter;
    }
    // Last node
    else if (counter->next == NULL) {
        counter->prev->next = NULL;
	cout << "Successfully deleted teacher with ID: " << counter->id << endl;
    delete counter;
    }
    // Middle node
    else {
        counter->prev->next = counter->next;
        counter->next->prev = counter->prev;
	cout << "Successfully deleted teacher with ID: " << counter->id << endl;
    delete counter;
    }


}

void search_display() {
    teacher *counter = start; // initialize the search
    int ID;

    cout << "Enter the ID you want to search: ";
    cin >> ID;

    while (counter != NULL && counter->id != ID) {
        counter = counter->next;
    }

    if (counter == NULL) {
        cout << "Invalid ID: no teacher found with that ID." << endl;
    } else {
        cout << "Teacher found: ID = " << counter->id << ", Name = " << counter->name << endl;
    }
}

	
void update() {
    if (start == NULL) {
        cout << "List is empty." << endl;
        return;
    }

    int ID;
    cout << "Enter the ID of the teacher to update: ";
    cin >> ID;

    teacher *counter = start;
    while (counter != NULL && counter->id != ID) {
        counter = counter->next;
    }

    if (counter == NULL) {
        cout << "Teacher ID not found." << endl;
        return;
    }
   else {
    char newName[20];
    int newId;
    cout << "Enter new ID  ";
    cin >> newId;
	
    cout << "Enter new name  ";
    cin >> newName;
    
    counter->id = newId;
	strcpy(counter->name, newName);

    cout << "Teacher information updated successfully." << endl;
   }
}

void display() {
    if (start == NULL) {
        cout << "List is empty.";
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
