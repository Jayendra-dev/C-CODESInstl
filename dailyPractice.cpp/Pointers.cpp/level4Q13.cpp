//13. Explain why a function void fun(int x) cannot modify the caller's variable directly.
#include <iostream>
using namespace std;

void fun(int x) {
    x = 50;
    cout << "Inside function: " << x << endl;
}

int main() {
    int a = 10;

    fun(a);

    cout << "Outside function: " << a << endl;

    return 0;
}
/*Inside function: 50
Outside function: 10*/