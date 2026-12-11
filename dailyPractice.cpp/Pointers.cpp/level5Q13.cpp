//13. Identify the issue in: int *p=new int[10]; delete p;.
#include <iostream>
using namespace std;

int main() {
    int *p = new int[10];

    for (int i = 0; i < 10; i++) {
        p[i] = i + 1;
    }

    for (int i = 0; i < 10; i++) {
        cout << p[i] << " ";
    }

    delete[] p;

    p = nullptr;

    return 0;
}
//1 2 3 4 5 6 7 8 9 10 