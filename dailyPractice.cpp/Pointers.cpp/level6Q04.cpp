//4. Create an array of structures and traverse it using a pointer.

#include <iostream>
using namespace std;

// Creating a structure
struct Student {
    int roll;
    string name;
};

int main() {

    // Array of structures
    Student s[3];

    // Taking input
    for (int i = 0; i < 3; i++) {
        cout << "Enter roll number: ";
        cin >> s[i].roll;

        cout << "Enter name: ";
        cin >> s[i].name;
    }

    // Creating a pointer
    Student *p = s;

    // Traversing using pointer
    cout << "\nStudent Details:\n";

    for (int i = 0; i < 3; i++) {
        cout << "Roll: " << (p + i)->roll << endl;
        cout << "Name: " << (p + i)->name << endl;
    }

    return 0;
}

/*Enter roll number: 11
Enter name: jayendra
Enter roll number: 12
Enter name: sonu
Enter roll number: 13
Enter name: toni

Student Details:
Roll: 11
Name: jayendra
Roll: 12
Name: sonu
Roll: 13
Name: toni*/