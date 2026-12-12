//14. Write the correct release statement for a dynamically allocated array.
#include <iostream>
using namespace std;

int main() {
    int* arr = new int[5];

    // Use the dynamically allocated array

    delete[] arr;  // Release allocated memory

    arr = nullptr; // Avoid a dangling pointer

    return 0;
}