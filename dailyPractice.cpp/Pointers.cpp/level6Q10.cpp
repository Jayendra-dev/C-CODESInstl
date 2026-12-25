//10.Write a class where this distinguishes a data member from a parameter with the same name.
#include <iostream>
using namespace std;

class Student {
public:
    int age;

    void setAge(int age) {
        this->age = age;
    }

    void display() {
        cout << "Age: " << age << endl;
    }
};

int main() {
    Student s1;

    s1.setAge(20);
    s1.display();

    return 0;
}//Age: 20