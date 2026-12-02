//12. Predict the output of a function that sets *p = 50.
#include <iostream>
using namespace std;

void change(int *p) {
    *p = 50;
}

int main() {
    int a = 10;

    change(&a);

    cout << a;

    return 0;
}
//50