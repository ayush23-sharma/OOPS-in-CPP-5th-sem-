#include <iostream>
#include <cmath> 

using namespace std;

double power(double m, int n = 2) {
    return pow(m, n);
}

int main() {
    double m;
    int n;

   
    cout << "Enter base (m): ";
    cin >> m;
    cout << "Enter exponent (n): ";
    cin >> n;
    cout << m << " raised to the power " << n << " = " << power(m, n) << "\n";

    cout << "Enter base (m) for default square calculation: ";
    cin >> m;
    cout << m << " squared = " << power(m) << "\n";

    return 0;
}
