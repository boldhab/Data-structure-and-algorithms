#include<iostream>
using namespace std;

void mergesort(int arr[], int low, int high);
void merge(int arr[], int low, int mid, int high);

int main() {
    int arraysize = 7;
    int arr[7] = {25, 15, 23, 16, 54, 7, 19};
    int low = 0;
    int high = arraysize - 1;

    mergesort(arr, low, high);

    for (int i = 0; i < arraysize; i++) {
        cout << arr[i] << endl;
    }
    return 0;
}

void mergesort(int arr[], int low, int high) {
    if (low < high) {
        int mid = (low + high) / 2;
        mergesort(arr, low, mid);
        mergesort(arr, mid + 1, high);
        merge(arr, low, mid, high);
    }
}

void merge(int arr[], int low, int mid, int high) {
    int i = low;
    int j = mid + 1;
    int k = low;

    int temp[100]; // Use large enough size or dynamically allocate

    while (i <= mid && j <= high) {
        if (arr[i] < arr[j]) {
            temp[k] = arr[i];
            i++;
        } else {
            temp[k] = arr[j];
            j++;
        }
        k++;
    }

    while (i <= mid) {
        temp[k] = arr[i];
        i++;
        k++;
    }

    while (j <= high) {
        temp[k] = arr[j];
        j++;
        k++;
    }

    for (int s = low; s <= high; s++) {
        arr[s] = temp[s];
    }
}
