#include <iostream>
using namespace std;

// Base class
class Person {
public:
    string name;
    int age;
    string contact;

    void getPersonDetails() {
        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Age: ";
        cin >> age;

        cout << "Enter Contact: ";
        cin >> contact;
    }

    void displayPersonDetails() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Contact: " << contact << endl;
    }
};

// Derived class
class Student : public Person {
public:
    int rollNo;
    string branch;

    void getStudentDetails() {
        getPersonDetails();

        cout << "Enter Roll Number: ";
        cin >> rollNo;

        cout << "Enter Branch: ";
        cin >> branch;
    }

    void displayStudentDetails() {
        displayPersonDetails();

        cout << "Roll Number: " << rollNo << endl;
        cout << "Branch: " << branch << endl;
    }
};

int main() {
    Student s;

    s.getStudentDetails();

    cout << "\nStudent Information\n";
    s.displayStudentDetails();

    return 0;
}
