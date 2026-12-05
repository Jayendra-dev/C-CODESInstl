//3. Explain p, *p, q, *q and **q in a double-pointer setup.
#include<iostream>
using namespace std;

int main()
{
    int x = 10;

    int *p = &x;

    int **q = &p;

    cout << "x  = " << x << endl;
    cout << "p  = " << p << endl;
    cout << "*p = " << *p << endl;

    cout << "q  = " << q << endl;
    cout << "*q = " << *q << endl;
    cout << "**q = " << **q << endl;

    return 0;
}

/*S D:\cpp\CPP\POINTERS\output> & .\'level5Q04.exe'
x  = 10
p  = 0x34a2dffc94
*p = 10
q  = 0x34a2dffc88
*q = 0x34a2dffc94
**q = 10*/