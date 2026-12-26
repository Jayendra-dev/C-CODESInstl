//1.Determine the output of: int x=10; int *p=&x; cout << *p++;

#include<iostream>
using namespace std;

int main() {
    int arr[] = {10, 20, 30, 40};
    int *p = arr;

    cout << "*p++ = " << *p++ << endl;
    cout << "*++p = " << *++p << endl;
    cout << "++*p = " << ++*p << endl;
    cout << "(*p)++ = " << (*p)++ << endl;
    cout << "*p++ = " << *p++ << endl;

    return 0;
}
/*
*p++ = 10
*++p = 30
++*p = 31
(*p)++ = 31
*p++ = 32*/