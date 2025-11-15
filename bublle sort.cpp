#include <iostream>
using namespace std;
int main()
{
    int num[5], temp;
    cout << "Enter 5 elements of the array:\n";
    
    for(int i = 0; i < 5; i++) {
        cin >> num[i];
    }

    // Bubble sort
    for(int i = 0; i < 5; i++) {
        for(int j = 0; j < 4; j++) { // Prevent out-of-bounds access
            if(num[j] > num[j+1]) {
                temp = num[j];
                num[j] = num[j+1];
                num[j+1] = temp;
            }
        }
    }

    cout << "Sorted array:\n";
    for(int i = 0; i < 5; i++) {
        cout << num[i] << " ";
    }

    return 0;
}
