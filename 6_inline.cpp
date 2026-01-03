#include <iostream>
using namespace std;

// Inline function to add two numbers
inline int add(int a, int b) {
    return a + b;
}

int main() {
    int x, y;

    cout << "Enter two numbers: ";
    cin >> x >> y;

    cout << "Sum = " << add(x, y) << endl;
    cout << "Sum of (x+10) and y = " << add(x + 10, y) << endl;
    cout << "Sum of x and (y+20) = " << add(x, y + 20) << endl;

    return 0;
}
