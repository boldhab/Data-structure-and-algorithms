#include <iostream>
using namespace std;

void my_sort(int arr[], int n);

int main() {
    int a[] = {68, 64, 15, 32, 22, 11, 80,89,90,78,76,65,65,45};
    int n = 14;
    my_sort(a, n);
    cout << "Sorted array "<<endl;
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    return 0;
}

void my_sort(int arr[], int n) {
    for (int j = n / 2; j > 0; j /= 2) {

            for (int i = 0; i + j < n; i += 2) {
                if (arr[i] > arr[i + j]) {
                    arr[i] = arr[i] + arr[i + j];
                    arr[i + j] = arr[i] - arr[i + j];
                    arr[i] = arr[i] - arr[i + j];
                    
                }
            }

            for (int i = 1; i + j < n; i += 2) {
                if (arr[i] > arr[i + j]) {
                    arr[i] = arr[i] + arr[i + j];
                    arr[i + j] = arr[i] - arr[i + j];
                    arr[i] = arr[i] - arr[i + j];

                }
            }
            
        
    }
}