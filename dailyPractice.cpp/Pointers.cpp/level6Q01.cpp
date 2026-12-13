//1. Create a Student structure and create a pointer to its object.

#include <iostream>
using namespace std;

// Creating a Student structure
struct Student {
    int rollNo;
    string name;
    float marks;
};

int main() {

    // Creating a structure object
    Student s1;

    // Assigning values
    s1.rollNo = 101;
    s1.name = "Rahul";
    s1.marks = 85.5;

    // Creating a pointer to the structure object
    Student *ptr = &s1;

    // Accessing structure members using pointer
    cout << "Student Details" << endl;
    cout << "Roll Number: " << ptr->rollNo << endl;
    cout << "Name: " << ptr->name << endl;
    cout << "Marks: " << ptr->marks << endl;

    return 0;
}
/*Student Details
Roll Number: 101
Name: Rahul
Marks: 85.5*/