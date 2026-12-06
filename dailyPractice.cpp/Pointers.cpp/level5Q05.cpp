//5. Create a dynamically allocated integer using new and release it using delete.

#include <iostream>
using namespace std;

int main() {

    // Dynamically allocate an integer
    int *ptr = new int;

    // Assign a value
    *ptr = 50;

    // Display the value
    cout << "Value = " << *ptr << endl;

    // Release dynamically allocated memory
    delete ptr;

    // Avoid dangling pointer
    ptr = nullptr;

    return 0;
}
/*Value = 50*/