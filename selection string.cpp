//selection sort

#include<iostream>
#include<time.h>
using namespace std;
int main()
{

	
	string arr[100];
	int n;
	clock_t t1,t2;
	t1=clock();
	cout<<"HOW MANY name ARE ENTER: ";
	cin>>n;
	cin.ignore();
	cout<<"ENTER THE UNSORT DATE : "<<endl;
	for(int i=0;i<n;i++)
		getline(cin,arr[i]);

    string temp;
	int minIndex;

    for (int i = 0; i <= n - 2; i++) {
       minIndex = i;
	for (int j = i + 1; j <= n-1; j++){

		if (arr[j] < arr[minIndex]){
			minIndex = j;
			}
			}

if (minIndex != i) 
{
temp = arr[i];
arr[i] = arr[minIndex];
arr[minIndex] = temp;

}
}



cout<<"after sorting"<<endl;
   
for(int i=0;i<n;i++)
		cout<<arr[i]<<endl;
	t2=clock();
	cout<<"time="<<(t2-t1)/CLOCKS_PER_SEC<<"seconds";
   return 0;
}



