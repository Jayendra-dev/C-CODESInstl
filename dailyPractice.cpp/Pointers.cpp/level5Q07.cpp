//7. Read n, dynamically create an array and calculate its sum.

#include <iostream>
using namespace std;

int main() {
    int n, sum = 0;

    // Read array size
    cout << "Enter number of elements: ";
    cin >> n;

    // Dynamically allocate array
    int *arr = new int[n];

    // Read elements
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Calculate sum
    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }

    // Display sum
    cout << "Sum of array elements = " << sum << endl;

    // Release dynamically allocated memory
    delete[] arr;

    return 0;
}
/*PS D:\cpp\CPP\POINTERS> .\level5Q07.exe
Enter number of elements: 5
Enter 5 elements: 1
2
3
4

5
Sum of array elements = 15*/