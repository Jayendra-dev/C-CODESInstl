#include <iostream>
using namespace std;

int main() {
    int x = 10;
    int *p = &x;
    int **q = &p;

    **q = 100;

    cout << x;

    return 0;
}
