//10. Explain the difference between int *p and int **p.
#include <iostream>
using namespace std;

int main()
{
    int x = 10;

    int *p = &x;

    cout << "Value of x: " << x << endl;
    cout << "Address stored in p: " << p << endl;
    cout << "Value pointed by p: " << *p << endl;

    return 0;
}