#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    int id;
    string name;
    float salary;

    // Writing employee details into a file
    ofstream fout("employee.txt");

    cout << "Enter Employee ID: ";
    cin >> id;

    cout << "Enter Employee Name: ";
    cin >> name;

    cout << "Enter Employee Salary: ";
    cin >> salary;

    fout << id << " " << name << " " << salary;
    fout.close();

    cout << "\nEmployee details saved successfully!\n";

    // Reading employee details from file
    ifstream fin("employee.txt");

    cout << "\n--- Employee Details ---\n";

    fin >> id >> name >> salary;

    cout << "Employee ID: " << id << endl;
    cout << "Employee Name: " << name << endl;
    cout << "Employee Salary: " << salary << endl;

    fin.close();

    return 0;
}
