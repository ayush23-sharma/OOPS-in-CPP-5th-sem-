#include <iostream>
using namespace std;

class Example {
    static int count; // Static data member

public:
    static void displayCount() { // Static member function
        cout << "Count is: " << count << endl;
    }

    void incrementCount() {
        count++;
    }
};

// Definition of static data member (outside the class)
int Example::count = 0;

int main() {
    Example obj1, obj2;

    obj1.incrementCount();
    obj2.incrementCount();

    // Call static member function using class name
    Example::displayCount();

    // Also can be called using object
    obj1.displayCount();

    return 0;
}
