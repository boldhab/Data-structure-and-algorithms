#include<iostream>
using namespace std;

void push(int item);
void display();
int size=10;
int stack[size];
int top=-1;
int capacity;

int main(void) {
	cin>>capacity;
push(5.0);
push(6.5);
push(-3.0);
push(-8.0);
display();
display();
return 0;
}
void push(int item){
if (top>=capacity-1){
	cout<<"full!!!!";
	return;
}
	top=top+1;
	stack[top]=item;
}
void display(){
	for (int i=top;i>=0;i--){
		cout<<stack[top]<<endl;
	}
}