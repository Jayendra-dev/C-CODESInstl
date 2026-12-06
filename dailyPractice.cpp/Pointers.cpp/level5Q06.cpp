//6.Dynamically allocate an array of n integers.


#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Enter the size of array: ";
    cin >> n;

    // Dynamically allocate an array
    int *arr = new int[n];

    // Input array elements
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Display array elements
    cout << "Array elements are: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    // Release dynamically allocated memory
    delete[] arr;
    arr = nullptr;

    return 0;
}

/*PS D:\cpp\CPP\POINTERS> g++ level5Q06.cpp -o level5Q06
PS D:\cpp\CPP\POINTERS> .\level5Q06.exe
Enter the size of array: 5
Enter 5 elements: 1
2
3
4
5
Array elements are: 1 2 3 4 5 */