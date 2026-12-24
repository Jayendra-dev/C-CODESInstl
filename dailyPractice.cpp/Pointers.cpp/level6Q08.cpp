//8. Create an Employee class and use an object pointer.

#include <iostream>
using namespace std;

class Employee {
public:
    int id;
    string name;
    float salary;

    void display() {
        cout << "Employee ID: " << id << endl;
        cout << "Employee Name: " << name << endl;
        cout << "Employee Salary: " << salary << endl;
    }
};

int main() {

    Employee e1;       // Create an object

    Employee *p = &e1; // Object pointer

    // Access members using pointer
    p->id = 101;
    p->name = "Rahul";
    p->salary = 45000;

    // Call member function using pointer
    p->display();

    return 0;
}
