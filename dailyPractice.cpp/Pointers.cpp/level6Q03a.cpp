//
//The arrow(->) operator is used when we have a pointer to a structure object.
#include <iostream>
using namespace std;

struct Student {
    string name;
    int age;
};

int main() {
    Student s1;

    Student *p = &s1;

    p->name = "Rahul";
    p->age = 21;

    cout << p->name << endl;
    cout << p->age;

    return 0;
}
/*
Rahul
21*/