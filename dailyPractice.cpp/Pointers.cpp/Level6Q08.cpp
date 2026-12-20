
#include <iostream>
using namespace std;

int main()
{
    // 1. *p++
    int arr1[] = {10, 20, 30};
    int *p1 = arr1;

    cout << "*p++ = " << *p1++ << endl;
    cout << "Value at new p1 = " << *p1 << endl;

    // 2. (*p)++
    int arr2[] = {10, 20, 30};
    int *p2 = arr2;

    cout << "(*p)++ = " << (*p2)++ << endl;
    cout << "Updated value = " << *p2 << endl;

    // 3. *++p
    int arr3[] = {10, 20, 30};
    int *p3 = arr3;

    cout << "*++p = " << *++p3 << endl;
    cout << "Value at new p3 = " << *p3 << endl;

    // 4. ++*p
    int arr4[] = {10, 20, 30};
    int *p4 = arr4;

    cout << "++*p = " << ++*p4 << endl;
    cout << "Updated value = " << *p4 << endl;

    return 0;
}
