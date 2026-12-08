#include <iostream>
using namespace std;

// Function Template
template <class T>
T larger(T a, T b) {
    if (a > b)
        return a;
    else
        return b;
}

int main() {
    int x, y;
    float p, q;
    double m, n;

    cout << "Enter two integer values: ";
    cin >> x >> y;
    cout << "Larger value = " << larger(x, y) << endl;

    cout << "\nEnter two float values: ";
    cin >> p >> q;
    cout << "Larger value = " << larger(p, q) << endl;

    cout << "\nEnter two double values: ";
    cin >> m >> n;
    cout << "Larger value = " << larger(m, n) << endl;

    return 0;
}
