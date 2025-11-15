#include <iostream>
using namespace std;

void selectionSort(int list[], int n) {
    int minIndex, temp;
    for (int i = 0; i <= n - 2; i++) {
        minIndex = i;
        for (int j = i + 1; j <= n - 1; j++) {
            if (list[j] < list[minIndex])
                minIndex = j;
        }
        if (minIndex != i) {
            temp = list[i];
            list[i] = list[minIndex];
            list[minIndex] = temp;
        }
    }
}

int main() {
    int arr[5];
    cout << "Enter 5 elements:\n";
    for (int i = 0; i < 5; i++) {
        cin >> arr[i];
    }

    selectionSort(arr, 5);

    cout << "Sorted array:\n";
    for (int i = 0; i < 5; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
