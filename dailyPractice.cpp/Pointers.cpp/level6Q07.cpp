//7. Access a dynamically allocated object using ->.
#include <iostream>
using namespace std;

class Student {
public:
    int roll;
    string name;

    void display() {
        cout << "Roll Number: " << roll << endl;
        cout << "Name: " << name << endl;
    }
};

int main() {

    // Dynamically allocate an object
    Student *ptr = new Student;

    // Access data members using ->
    ptr->roll = 101;
    ptr->name = "Rahul";

    // Access member function using ->
    ptr->display();

    // Release dynamically allocated memory
    delete ptr;

    return 0;
}