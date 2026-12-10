//11.Given int a[] = {10,20,30,40,50}; int *p = a; determine *p.

#include <iostream>
using namespace std;

int main() {
    int a[] = {10, 20, 30, 40, 50};

    int *p = a;

    cout << "Value of *p is: " << *p << endl;

    return 0;
}
