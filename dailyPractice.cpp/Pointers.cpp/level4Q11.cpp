//11. Explain call by value versus call by address.
#include <iostream>
using namespace std;

void change(int x) {
    x = 100;
    cout << "Inside function: " << x << endl;
}

int main() {
    int a = 10;

    change(a);

    cout << "Inside main: " << a << endl;

    return 0;
}
/*Inside function: 100
Inside main: 10*/