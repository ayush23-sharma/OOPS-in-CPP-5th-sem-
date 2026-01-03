#include <iostream>
using namespace std;

// Function template to swap two variables of any data type
template <class T>
void swapValues(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;
}

int main() {
    int x = 10, y = 20;
    float p = 3.5, q = 7.8;
    char c1 = 'A', c2 = 'Z';

    cout << "Before swapping:" << endl;
    cout << "x = " << x << ", y = " << y << endl;
    cout << "p = " << p << ", q = " << q << endl;
    cout << "c1 = " << c1 << ", c2 = " << c2 << endl;

    // Calling the template function for different data types
    swapValues(x, y);
    swapValues(p, q);
    swapValues(c1, c2);

    cout << "\nAfter swapping:" << endl;
    cout << "x = " << x << ", y = " << y << endl;
    cout << "p = " << p << ", q = " << q << endl;
    cout << "c1 = " << c1 << ", c2 = " << c2 << endl;

    return 0;
}