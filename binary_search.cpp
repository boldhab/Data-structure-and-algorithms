#include <iostream>
using namespace std;

int main()
{
    int num[6], n = 6, key;

    cout << "Enter 6 elements of the array:\n";
    for(int i = 0; i < n; i++) {
        cin >> num[i];
    }

    // Sort the array (Bubble Sort)
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n - i - 1; j++) {
            if(num[j] > num[j + 1]) {
                int temp = num[j];
                num[j] = num[j + 1];
                num[j + 1] = temp;
            }
        }
    }

    cout << "\nEnter a key to search:\n";
    cin >> key;

    // Binary search
    int first = 0, last = n - 1, mid;
    bool found = false;

    while(first <= last) {
        mid = (first + last) / 2;
        if(num[mid] == key) {
            cout << "Key found at index: " << mid << endl;
            found = true;
            break;
        } else if(num[mid] > key) {
            last = mid - 1;
        } else {
            first = mid + 1;
        }
    }

    if(!found) {
        cout << "The key is not located in the array.\n";
    }

    return 0;
}
