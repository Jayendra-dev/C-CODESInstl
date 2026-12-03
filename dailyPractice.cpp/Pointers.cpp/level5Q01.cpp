//1.Declare an int** and explain what it stores.

#include <iostream>
using namespace std;

int main()
{
    int x = 10;

    int *p = &x;      // Pointer stores address of x

    int **ptr = &p;   // Double pointer stores address of p

    cout << "Value of x: " << x << endl;
    cout << "Value using p: " << *p << endl;
    cout << "Value using ptr: " << **ptr << endl;

    return 0;
}
/*Value of x: 10
Value using p: 10
Value using ptr: 10*/