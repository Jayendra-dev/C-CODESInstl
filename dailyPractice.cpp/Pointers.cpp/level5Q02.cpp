//2.Given int x=10; int *p=&x; int **q=&p; print x, *p and **q.

#include <iostream>
using namespace std;

int main()
{
    int x = 10;
    int *p = &x;
    int **q = &p;

    cout << "x = " << x << endl;
    cout << "*p = " << *p << endl;
    cout << "**q = " << **q << endl;

    return 0;
}
/*x = 10
*p = 10
**q = 10*/