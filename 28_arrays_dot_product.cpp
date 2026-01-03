#include <iostream>
using namespace std;

template <class T>
class Vector {
    T* v;      
    int size;  

public:
    // Constructor 1: takes size and initializes all elements to 0
    Vector(int m) {
        v = new T[size=m];
        for (int i = 0; i < size; i++)
            v[i] = 0;
    }

    // Constructor 2: takes pointer to array and copies elements
    Vector(T* a, int m) {
        size = m;
        v = new T[size];
        for (int i = 0; i < size; i++)
            v[i] = a[i];
    }

    // Overload * operator to perform dot product
    T operator*(Vector &y) {
        T sum = 0;
        for (int i = 0; i < size; i++)
            sum += this->v[i] * y.v[i];
        return sum;
    }

    // Destructor to release memory
    ~Vector() {
        delete[] v;
    }
};

int main() {
    int x[3]={1,2,3};
    int y[3]={4,5,6};

    // Create Vector objects using the second constructor
    Vector<int> v1(x, 3);
    Vector<int> v2(y, 3);

    // Compute dot product
    int result = v1 * v2;

    cout << "\nDot Product = " << result << endl;
    
    return 0;
}
