//7. Pass an array to a function using a pointer.


#include<iostream>
using namespace std;

int function(int *arr) {

    int *p = arr;

    return *(p + 4);
}

int main() {

    int arr[5] = {10, 20, 30, 40, 50};

    int result = function(arr);

    cout << "Last element: " << result;

    return 0;
}
//Last element: 50