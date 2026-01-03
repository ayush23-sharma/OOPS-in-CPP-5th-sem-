#include <iostream>
using namespace std;

class Number {
    int num;

    bool isPositive() {  // Private helper function
        return num > 0;
    }

public:
    void input() {
        cout << "Enter a number: ";
        cin >> num;
        checkNumber(); // Calling one member function from another
    }

    void checkNumber() {
        if (isPositive())
            cout << num << " is Positive" << endl;
        else
            cout << num << " is Non-Positive" << endl;
    }
};

int main() {
    Number n;
    n.input();  // Starts the process
    return 0;
}
