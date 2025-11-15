#include <iostream>
using namespace std;

void InsertionSort(int list[], int n)
{
    for (int i = 1; i < n; i++) {
        for(int j = i; j >= 1; j--) {
            if(list[j-1] > list[j]) {
                int temp = list[j];
                list[j] = list[j-1];
                list[j-1] = temp;
            } else {
                break;
            }
        }
    }
}

int main() {
    int arr[5];
    cout << "Enter 5 elements:\n";
    for(int i = 0; i < 5; i++) {
        cin >> arr[i];
    }

    InsertionSort(arr, 5);

    cout << "Sorted array:\n";
    for(int i = 0; i < 5; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
