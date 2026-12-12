/*4. Null Pointer
Definition: A null pointer is a pointer 
that intentionally does not point to any valid object or memory location.
In modern C++, we use nullptr to represent a null pointer.

Real-life example:

Imagine you have an empty house-address field. It means no address has been assigned.
Similarly, a null pointer represents no valid object address.

Example:*/
#include <iostream>
using namespace std;

int main() {
    int* p = nullptr;

    if (p == nullptr) {
        cout << "Pointer is NULL";
    }

    return 0;
}