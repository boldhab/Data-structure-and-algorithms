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
        //system("cls");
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
void add_first(){
	teacher *curr=start;
	teacher *info=new teacher;
	cout<<"enter the name  : ";
	cin>>info->name;
	cout<<"enter the id ";
	cin>>info->id;
	
	if (start==NULL){
		start=info;
		info->next=curr;
		return;
	}
	else {
		while (curr->next!=NULL){
			curr=curr->next;
		}
		info->next=start;
		start=info;	
		curr->next=start;	
	}	
}
void add_end(){
	teacher *info=new teacher;
	teacher *counter=start;
	cout<<"enter the name  : ";
	cin>>info->name;
	cout<<"enter the id ";
	cin>>info->id;
	
	while(counter->next!=NULL){
		counter=counter->next;
	}
	counter->next=info;
	info->next=start;
	
}
void delete_first(){
	teacher *curr=start;
	teacher *temp=start;
	while(curr->next!=NULL){
		curr=curr->next;
	}
	start=start->next;
	curr->next=start->next;
	delete temp;
}
void delete_end(){
	teacher *counter=start;
	teacher *prev=NULL;
	
	if (counter==NULL){
		prev=counter;
		cout<<"the list empty";
		return;
	}
	while(counter->next!=NULL){
		counter=counter->next;
	}
	prev->next=start;
	delete counter;
   cout << "Last teacher deleted successfully.\n";
}
void display(){
	
	if (start==NULL){
		cout<<"the data is empty\n";
	}
	else{
		teacher *counter=start;
		while(counter!=NULL){
			cout<<"the name is : "<<counter->name<<" the id id"<<counter->id ;
		}
	}
}