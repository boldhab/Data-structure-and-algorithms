#include <iostream>
#include <cmath>
using namespace std;

void mysort(int arr[], int n) {
   
    int counter = 0;
    bool swap_num;
    int sort_num = n,temp;
    
     if (n <= 1) 
		return;
	
    while (true) {
        counter++;
        swap_num = false;
        int x= max(1, (int)(n / log(n)));
  
        for (int i = 0; i < sort_num - 1; i =i+ x) {
            int last_num = min(i+x, sort_num- 1);

            for (int j = i; j < last_num; ++j) {
                if (arr[j] > arr[j + 1]) {
					temp= arr[j];
                    arr[j] = arr[j + 1];
                    arr[j + 1] = temp;
                    swap_num= true;}}}
		sort_num--; 

        if (!swap_num || sort_num <= 1)
            break;
    }
}

int main() {
    int arr[] = {30, 10, 50, 20, 40};
    int n = sizeof(arr) / sizeof(arr[0]);
    mysort(arr, n);
    cout << "Sorted array:   ";
    for (int i = 0; i < n; ++i) 
	cout << arr[i] << " ";

    return 0;
}
