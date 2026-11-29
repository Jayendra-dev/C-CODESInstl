//8. Reverse an array inside a function using pointers.
#include<iostream>
using namespace std;

// Function to reverse array using pointers
void reverseArray(int *arr, int size) {

    int *start = arr;
    int *end = arr + size - 1;

    while(start < end) {

        // Swap values
        int temp = *start;
        *start = *end;
        *end = temp;

        // Move pointers
        start++;
        end--;
    }
}

int main() {

    int arr[5] = {10, 20, 30, 40, 50};

    cout << "Original array: ";

    for(int i = 0; i < 5; i++) {
        cout << arr[i] << " ";
    }

    reverseArray(arr, 5);

    cout << "\nReversed array: ";

    for(int i = 0; i < 5; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
/*Original array: 10 20 30 40 50 
Reversed array: 50 40 30 20 10 */