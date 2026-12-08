#include <iostream>
using namespace std;

// Base class
class Person {
public:
    string name;
    int age;

    void getPerson() {
        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Age: ";
        cin >> age;
    }

    void displayPerson() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

// Derived class
class Employee : public Person {
public:
    int empId;
    float salary;

    void getEmployee() {
        getPerson();

        cout << "Enter Employee ID: ";
        cin >> empId;

        cout << "Enter Salary: ";
        cin >> salary;
    }

    void displayEmployee() {
        displayPerson();

        cout << "Employee ID: " << empId << endl;
        cout << "Salary: " << salary << endl;
    }
};

// Derived class
class Manager : public Employee {
public:
    string department;

    void getManager() {
        getEmployee();

        cout << "Enter Department: ";
        cin >> department;
    }

    void displayManager() {
        displayEmployee();

        cout << "Department: " << department << endl;
    }
};

int main() {
   manager m1;
   m1.manager_name="Rudra";
   m1.Id="101";
   m1.age="25";
   m1.salary="60000";
   m1.department="IT"
   return 0;
  }
