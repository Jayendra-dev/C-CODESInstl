//12.Identify the memory issue in: int *p=new int(10); p=new int(20);.
#include <iostream>
using namespace std;

int main() {
    int *p = new int(10);

    delete p;       // Release old memory

    p = new int(20);

    cout << *p;

    delete p;       // Release new memory

    return 0;
}
//20