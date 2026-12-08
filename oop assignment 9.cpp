#include <iostream>
using namespace std;

// Base class
class Vehicle {
public:
    string brand;
    int modelNo;

    void getVehicle() {
        cout << "Enter Brand: ";
        cin >> brand;

        cout << "Enter Model Number: ";
        cin >> modelNo;
    }

    void displayVehicle() {
        cout << "Brand: " << brand << endl;
        cout << "Model Number: " << modelNo << endl;
    }
};

// Derived class 1
class Car : public Vehicle {
public:
    int seats;

    void getCar() {
        getVehicle();

        cout << "Enter Number of Seats: ";
        cin >> seats;
    }

    void displayCar() {
        displayVehicle();
        cout << "Number of Seats: " << seats << endl;
    }
};

// Derived class 2
class Bike : public Vehicle {
public:
    int engineCC;

    void getBike() {
        getVehicle();

        cout << "Enter Engine CC: ";
        cin >> engineCC;
    }

    void displayBike() {
        displayVehicle();
        cout << "Engine CC: " << engineCC << endl;
    }
};

int main() {
    Car c;
    Bike b;

    cout << "Enter Car Details\n";
    c.getCar();

    cout << "\nEnter Bike Details\n";
    b.getBike();

    cout << "\nCar Information\n";
    c.displayCar();

    cout << "\nBike Information\n";
    b.displayBike();

    return 0;
}
