#include <iostream>
using namespace std;

// Class Template
template <class T>
class Data {
public:
    T value;

    void getData() {
        cout << "Enter data: ";
        cin >> value;
    }

    void displayData() {
        cout << "Stored Data: " << value << endl;
    }
};

int main() {
    Data<int> d1;
    Data<float> d2;
    Data<string> d3;

    cout << "Enter Integer Value:\n";
    d1.getData();
    d1.displayData();

    cout << "\nEnter Decimal Value:\n";
    d2.getData();
    d2.displayData();

    cout << "\nEnter Text:\n";
    d3.getData();
    d3.displayData();

    return 0;
}
