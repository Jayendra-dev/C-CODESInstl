//15.Explain dangling pointer, with examples.
/*Definition: A dangling pointer is a pointer that refers to memory
 that has already been deallocated or whose lifetime has ended.


 Real-life example:

Imagine you have an address of a house, but the house has been demolished.
 You still have its old address, but the house no longer exists.

Similarly, a dangling pointer contains an address of memory that is no longer valid.

Example:*/
#include <iostream>
using namespace std;

int main() {
    int* p = new int(50);

    delete p;  // Memory released

    cout << *p; // WRONG: dangling pointer access

    return 0;
}

// Dangling pointer = Pointer refers to memory that is no longer valid.