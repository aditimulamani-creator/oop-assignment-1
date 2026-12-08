#include <iostream>
using namespace std;

// Function Template
template <class T>
void swapValues(T &a, T &b) {
    T temp;

    temp = a;
    a = b;
    b = temp;
}

int main() {
    int x, y;
    float p, q;

    cout << "Enter two integer values: ";
    cin >> x >> y;

    cout << "Before Swapping: " << x << " " << y << endl;

    swapValues(x, y);

    cout << "After Swapping: " << x << " " << y << endl;

    cout << "\nEnter two float values: ";
    cin >> p >> q;

    cout << "Before Swapping: " << p << " " << q << endl;

    swapValues(p, q);

    cout << "After Swapping: " << p << " " << q << endl;

    return 0;
}
