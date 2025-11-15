#include <iostream>
#include <cmath>
#include <algorithm>// use for min and max 
using namespace std;

void my_sort(int arr[], int n) {
    if (n <= 1) return;
    
    bool checker = false;
    int num_size = max(1, (int)(n / log(n)));  
    
    while (!checker) {
        checker = true;
        for (int i = 1; i < n - num_size; i += 2 * num_size) {
            int L = min(i + 2 * num_size, n);
            bool lswap = false;
            

            for (int j = i; j < L - num_size; j++) {
                if (arr[j] > arr[j + num_size]) {
                    arr[j] = arr[j] ^ arr[j + num_size];
                    arr[j + num_size] = arr[j] ^ arr[j + num_size];
                    arr[j] = arr[j] ^ arr[j + num_size];
                    lswap = true;}}
            if (lswap) 
				checker = false;}
        
     
        for (int i = 0; i < n - num_size; i += 2 * num_size) {
            int L = min(i + 2 * num_size, n);
            bool lswap = false;
            
            for (int j = i; j < L - num_size; j++) {
                if (arr[j] > arr[j + num_size]) {
                    arr[j] = arr[j] ^ arr[j + num_size];
                    arr[j + num_size] = arr[j] ^ arr[j + num_size];
                    arr[j] = arr[j] ^ arr[j + num_size];
                    lswap = true;} }
            
            if (lswap) 
				checker = false;
        }
        
        if (num_size > 1) {
            num_size = max(1, num_size / 2);  
            checker = false;}}}

int main() {
    int arr[] = {34, 11, 21, 29};
    int n = 4;
    
    cout << "Original array ";
    for (int i = 0; i < n; ++i) 
        cout << arr[i] << " ";
    cout<<endl;
    
    my_sort(arr, n);
    
    cout << "Sorted array ";
    for (int i = 0; i < n; ++i) 
        cout << arr[i] << " ";
     return 0;
}
