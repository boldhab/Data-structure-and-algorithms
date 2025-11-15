//single linked list

#include <iostream>
#include <cstdlib>
#include <conio.h>
using namespace std;
struct student
{
	int id;
	char name[20];
	student *next;	
};
student *start=NULL;

void insert_big();
void insert_end();
void del_big();
void del_end();
void display();
void insert_sorted();

int main()
{
	char ch='y';
	do{
		int choice=0;
		system("cls");
		cout<<"1. insert at the beigning list "<<endl;
		cout<<"2. insert at the end list "<<endl;
		cout<<"3. delete at the beigning list "<<endl;
		cout<<"4. delete at the end  list "<<endl;
		cout<<"5.  display all the list "<<endl;
		cout<<"5.  for sort "<<endl;
		cout<<"7.exit"<<endl;
		
		cout<<"please enter you choose"<<endl;
		cin>>choice;
		
		switch(choice){
			case 1:							
			insert_big();
			break;
			case 2:				
			insert_end();
			break;				
			case 3:				
			del_big();
			break;
			case 4:				
			del_big();
			break;
			case 5:				
			display();
			break;

			case 6: insert_sorted();
			 break;
			case 7:
				ch = 'n';
				cout<<"good bye"<<endl;
				break;
			default:
				cout<<"Invalid choice. Press any key to continue..."<<endl;
		
		}
		
		}while(ch=='y');
	
	return 0;
}

void insert_big(){
	student *temp=new student;
	cout<<"please enter student id "<<endl;
	cin>>temp->id;
	cout<<"please enter student name "<<endl;
	cin>>temp->name;
	
	if(start==NULL){
		start=temp;
		temp->next=NULL;
	}
	else{
		temp->next=start;
		start=temp;
	}
	
	
	
	
	
}
void insert_end(){
	
	student *temp=new student;
	cout<<"please enter student id "<<endl;
	cin>>temp->id;
	cout<<"please enter student name "<<endl;
	cin>>temp->name;
	
	if(start==NULL){
		start=temp;
		temp->next=NULL;
	}

	else{
		student *stud=start;
		while(stud->next!=NULL){
			stud=stud->next;
		}
		stud->next=temp;
		temp->next=NULL;
		
	}
		
}
void del_big(){
	   student *stud;
		if(start==NULL){
		cout<<"the data is empty"<<endl;
	    }
	    else{
	    	stud=start;
	    	start=start->next;
	    	delete stud;
	    	cout<<"one student data is detalet at the begning"<<endl;
	    	getch();
	    	
	    	
		}
}

void del_end() {
    if (start == NULL) {
        cout << "The data is empty" << endl;
    }

    student *stud = start;
    if (start->next == NULL) {
        delete start;
        start = NULL;
    } else {
        student *temp = NULL;

        while (stud->next != NULL) {
            temp = stud;
            stud = stud->next;
        }

        temp->next = NULL; 
        delete stud;       
    }

    cout << "One student data is deleted at the end." << endl;
}



void display(){
	student *curr=start;
	if (start==NULL){
		cout<<"the data is empty"<<endl;
		getch();
	}
	else{
		cout<<"ID"<<" "<<"NAME"<<endl;
		cout<<"=========================================="<<endl;
		while(curr!=NULL){
			cout<<curr->id<<" "<<curr->name<<endl;
			curr=curr->next;
		}
		getch();
	}
	
}