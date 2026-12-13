//2. Access structure members using (*p).name and p->name.

#include <iostream>
using namespace std;

// Creating a structure
struct Student {
    int rollNo;
    string name;
    float marks;
};

int main() {

    // Creating structure object
    Student s1;

    s1.rollNo = 101;
    s1.name = "Rahul";
    s1.marks = 85.5;

    // Creating pointer
    Student *p = &s1;

    // Accessing members using (*p).name
    cout << "Using (*p).name:" << endl;
    cout << "Name: " << (*p).name << endl;
    cout << "Roll No: " << (*p).rollNo << endl;
    cout << "Marks: " << (*p).marks << endl;

    // Accessing members using p->name
    cout << "\nUsing p->name:" << endl;
    cout << "Name: " << p->name << endl;
    cout << "Roll No: " << p->rollNo << endl;
    cout << "Marks: " << p->marks << endl;

    return 0;
}
/*Using (*p).name:
Name: Rahul
Roll No: 101
Marks: 85.5

Using p->name:
Name: Rahul
Roll No: 101
Marks: 85.5*/