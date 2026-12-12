/*3. Wild Pointer
Definition: A wild pointer is an uninitialized pointer that contains an indeterminate address.

It does not point to a known, valid memory location.

Real-life example:

Imagine someone gives you an unknown house address without telling you where it is. You don't know what location it represents.

Similarly, a wild pointer contains an unpredictable address.

Example:*/
#include <iostream>
using namespace std;

int main() {
    int* p;  // Uninitialized pointer

    cout << *p;  // WRONG: undefined behavior

    return 0;
}