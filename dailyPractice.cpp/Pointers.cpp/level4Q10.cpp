//10.Explain the difference between void fun(int x) and void fun(int *x).
#include<iostream>
using namespace std;

void fun(int *x) {
    *x = 100;

    cout << "Inside function: " << *x << endl;
}

int main() {
    int a = 10;

    fun(&a);

    cout << "Inside main: " << a;

    return 0;
}
/*Inside function: 100
Inside main: 100*/