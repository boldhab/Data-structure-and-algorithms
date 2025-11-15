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
	student *prev;	
};
student *start=NULL;

void add();
void display();
void searchanddisplay();
void remove();
void update();
void sort();
int counter=0;


int main()
{
	char ch='y';
	do{
		int choice=0;
		system("cls");
		cout<<"1. add data"<<endl;
		cout<<"2. display data"<<endl;
		cout<<"3. search and display "<<endl;
		cout<<"4. delete  "<<endl;
		cout<<"5.  update "<<endl;
		cout<<"5.  for sort "<<endl;
		cout<<"7.exit"<<endl;
		
		cout<<"please enter you choose"<<endl;
		cin>>choice;
		
		switch(choice){
			case 1:							
				add();
			   	break;
			case 2:				
				display();
			   	break;				
			case 3:				
			   	searchanddisplay();
			   	break;
			case 4:				
			   	remove();
			   	break;
			case 5:				
			   	update();
			   	break;
			case 6:				
			   	sort();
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

void add(){
	student *temp=new student;
	cout<<"please enter student id "<<endl;
	cin>>temp->id;
	cout<<"please enter student name "<<endl;
	cin>>temp->name;
	
	if(start==NULL){
		start=temp;
		temp->next=NULL;
		temp->prev=NULL;
		counter++;
	}
	else if(start->next==NULL){
		start->next=temp;
		temp->prev=start;
		temp->next=NULL;
		counter++;
	}
	else{
		int ID;
		student *coun=start;
		
		cout<<"enter the student id the position you want  "<<endl;
		cin>>ID;
		while(coun->id!=ID && coun->next!=NULL){
			coun=coun->next;
			
		}
		if(coun->next==NULL){
			coun->next=temp;
			temp->next=NULL;
			temp->prev=coun;
			counter++;
		}
		else{
			coun->next->prev=temp;
			temp->next=coun->next;
			coun->next=temp;
			temp->prev=coun;
			counter++;
			
		}
		
		
	}	
}

void searchanddisplay(){
		int ID;
		student *coun=start;
		
		
		cout<<"enter the student id you want search  "<<endl;
		cin>>ID;
		if (start==NULL){
			cout<<"the list is empty................";
		}

		while(coun!=NULL){
			if(coun->id==ID){
			cout<<coun->id<<"............"<<coun->name<<endl;
			getch();
				break;
			}
			coun=coun->next;
	
		}
		if(coun==NULL){
			cout<<"the data is not here";
				getch();		
		}		
}



void sort(){
	while(coun->id!=ID && coun->next!=NULL){
		coun=coun->next;
		
		   for(int i=0;i<=counter;i++)
   {
   	       for(int j=i+1;j<=n-1;j++)
	  {
	   
		  	  
	   }  
   }
			
		}
		

	

}

void remove(){
	student *coun=start;
		if (start==NULL){
			cout<<"the list is empty................";
			getch();
		}
		else if (start->next==NULL){
			start=NULL;
			delete coun;
			cout<<"one student is delete";
		}
		else{
			int ID;
			cout<<"enetr the delete id"<<endl;
			cin>>ID;
			while(coun->id!=ID && coun->next!=NULL){
				coun=coun->next;
			}
			if (coun->next==NULL && coun->prev==NULL){
				start=NULL;
				delete coun;
				cout<<"one student student deleted ";
				getch();
				
			}
			else if (coun->next!=NULL && coun->prev==NULL){
			   start=start->next;
				delete coun;
					cout<<"one student student deleted ";
				getch();
				
			}
			else if (coun->next==NULL && coun->prev!=NULL){
				coun->prev->next=NULL;
				delete coun;
					cout<<"one student student deleted ";
				getch();
				
			}
			else {
				coun->prev->next=coun->next;
				coun->next->prev=coun->prev;
				delete coun;
					cout<<"one student student deleted ";
				getch();
				
				
			}
		}
}
	
	
	

void update() {
    /*int ID;
    string newName;
    student *coun = start;

    cout << "Enter student ID to update: ";
    cin >> ID;
    cout << "Enter new student name: ";
    cin.ignore();
    getline(cin, newName);

    if (start == NULL) {
        cout << "The list is empty." << endl;
        getch();
        return;
    }

    while (coun != NULL) {
        if (coun->id == ID) {
            coun->name = newName;
            cout << "Name updated successfully." << endl;
            getch();
				break;
        }
        coun = coun->next;
    }

    cout << "Student not found." << endl;
    getch();*/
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
		cout<<counter;
		getch();
	}
	
}