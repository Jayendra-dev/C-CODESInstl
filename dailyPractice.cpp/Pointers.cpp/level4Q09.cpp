//9.Sort an array using pointer-based access.
#include<iostream>
using namespace std;

int main() {
    int arr[5] = {10, 20, 30, 40, 50};

    int *p = arr;

    cout << "Original array: ";

    for(int i = 0; i < 5; i++) {
        cout << *(p+i) << " ";
    }

    cout << "\nElement at index 3: " << *(p+3);

    return 0;
}
/*Original array: 10 20 30 40 50 
Element at index 3: 40*/