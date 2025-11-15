//simple sort
#include<iostream>
#include<time.h>
using namespace std;
int main()
{
	//receive
	
	int arr[100],n;
	clock_t t1,t2;
	t1=clock();
	cout<<"HOW MANY NUMBER ARE ENTER: ";
	cin>>n;
	cout<<"ENTER THE UNSORT DATE : "<<endl;
	for(int i=0;i<n;i++)
		cin>>arr[i];

   for(int i=0;i<=n-2;i++)
   {
   	 for(int j=i+1;j<=n-1;j++)
	  {
		   if(arr[i]>arr[j])
		   {
		   	int temp=arr[i];
		   	arr[i]=arr[j];
		   	arr[j]=temp;
		   }
	   }  
   }
   cout<<"after sorting"<<endl;
   
   	for(int i=0;i<n;i++)
		cout<<arr[i]<<endl;
	t2=clock();
	cout<<"time="<<(t2-t1)/CLOCKS_PER_SEC<<"seconds";
   return 0;
}



