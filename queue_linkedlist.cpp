#include<iostream>
using namespace std;
struct student{
	int id;
	string name;
	student *next;
};
student *start=NULL;

void enqueue();
void dequeue();
void display();

int main(){
	    int choice;
     cout << "\n Stack Menu \n";
	cout << "1. enqueue\n2. dequeue\n3.  Display queue\n0. Exit\n";
    do {
       
        cout << "Enter choice: ";
        cin >> choice;

        switch(choice) {
            case 1: enqueue(); break;
            case 2: dequeue(); break;
            case 3: display(); break;

            case 0: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice\n"; break;
        }

    } while(choice != 0);
}

void enqueue() {
    student *info = new student;
    info->next = NULL;

    cout << "Enter ID: ";
    cin >> info->id;
    cout << "Enter Name: ";
    cin >> info->name;

    if (start == NULL) {
        
        start = info;
    } else {
       
        student *counter = start;
        while (counter->next != NULL) {
            counter = counter->next;
        }
        counter->next = info;
    }
}
void dequeue(){
	student *temp=NULL;
   if (start == NULL) {
cout<<"empty queue";
    } 
	else{
		temp=start;
		start->next=start;
		cout << "Deleted: ID = " << temp->id << ", Name = " << temp->name << endl;
 		delete temp;
}
}
void display(){
	if (start==NULL){
		cout<<"the queue is empty";
		return;
	}
	else{
	student *counter=start;
    cout << "Stack contents (Top to Bottom):\n";
    while (counter != NULL) {
        cout << "ID: " << counter->id << ", Name: " << counter->name << endl;
        counter = counter->next;
    }
	}
}
