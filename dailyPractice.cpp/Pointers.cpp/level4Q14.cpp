//14.Write a function that swaps two array elements using their addresses.
#include <iostream>
using namespace std;

// Function to swap two elements using addresses
void swapElements(int *p, int *q) {
    int temp = *p;
    *p = *q;
    *q = temp;
}

int main() {
    int arr[5] = {10, 20, 30, 40, 50};

    cout << "Before swapping: " << endl;
    for (int i = 0; i < 5; i++) {
        cout << arr[i] << " ";
    }

    // Swap elements at index 1 and index 3
    swapElements(&arr[1], &arr[3]);

    cout << "\nAfter swapping: " << endl;
    for (int i = 0; i < 5; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}

/*PS D:\cpp\CPP\POINTERS\output> & .\'level4Q14.exe'
Before swapping: 
10 20 30 40 50 
After swapping: 
10 40 30 20 50 */