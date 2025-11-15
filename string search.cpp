#include<iostream>
#include<time.h>
using namespace std;
int main()
{
//recived
    
	string arr[100],key;
	int index=0,n;
	clock_t t1,t2;
	t1=clock();
	cout<<"HOW MANY string ARE ENTER"<<endl;
	cin>>n;
	cin.ignore();
	cout<<"ENTER THOSE word"<<endl;
	for(int i=0;i<n;i++)
		getline(cin,arr[i]);
cout<<"ENTER THEY WANT SEARCH...."<<endl;
getline(cin,key);


//algorithms
	for(int i=0; i<n;i++)
	{
		
		if(arr[i]==key)
		{
			index++;
		
			cout<<key<<"is found at position at "<<i<<endl;
			t2=clock();
			cout<<"time="<<(t2-t1)/CLOCKS_PER_SEC;
			}
	}
	if (index==0){
		cout<<key<<"is not found"<<endl;
		t2=clock();
		cout<<"time="<<(t2-t1)/CLOCKS_PER_SEC;
	}
	
	return 0;
}



