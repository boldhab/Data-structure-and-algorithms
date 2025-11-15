#include<iostream>
using namespace std;

void quicksort(int arr[], int low, int high);
int partition(int arr[], int low, int high);

int main()
{
    int arraysize = 7;
    int arr[7] = {25, 15, 23, 16, 54, 7, 19};
    int low = 0;
    int high = arraysize - 1;

    quicksort(arr, low, high);

    for (int i = 0; i < arraysize; i++) {
        cout << arr[i] << endl;
    }

    return 0;
}

void quicksort(int arr[], int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);

        // Recursively sort elements before and after partition
        quicksort(arr, low, pi - 1);
        quicksort(arr, pi + 1, high);
    }
}

int partition(int arr[], int low, int high) {
    int pivot = arr[low]; // Pivot at starting point 
    int i = low + 1;       // Start from right of pivot
    int j = high;

    while (i <= j) {
        while (i <= high && arr[i] <= pivot) {
            i++;
        }
        while (arr[j] > pivot) {
            j--;
        }

        if (i < j) {
            // Swap elements at i and j
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }

    // Place pivot in the correct position
    int temp = arr[low];
    arr[low] = arr[j];
    arr[j] = temp;

    return j; // Return pivot's final position
}
