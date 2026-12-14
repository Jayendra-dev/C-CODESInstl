//3. Explain the difference between . and ->.
#include <iostream>
using namespace std;

struct Student {
    string name;
    int age;
};

int main() {
    Student s1;

    s1.name = "Rahul";
    s1.age = 21;

    cout << s1.name << endl;
    cout << s1.age;

    return 0;
}