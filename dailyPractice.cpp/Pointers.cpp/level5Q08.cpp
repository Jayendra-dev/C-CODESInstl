//8.Dynamically allocate an array and find its maximum.
#include <iostream>
using namespace std;

int main() {
    int n;

    // Read array size
    cout << "Enter number of elements: ";
    cin >> n;

    // Dynamically allocate array
    int *arr = new int[n];

    // Read array elements
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Assume first element is maximum
    int max = arr[0];

    // Find maximum element
    for (int i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }

    // Display maximum
    cout << "Maximum element = " << max << endl;

    // Release memory
    delete[] arr;

    return 0;
}
/*PS D:\cpp\CPP\POINTERS> .\level5Q08.exe
Enter number of elements: 5
Enter 5 elements: 1
2
3
4
5
Maximum element = 5*/