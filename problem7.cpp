#include <iostream>
using namespace std;

void power(double* n, const int* p) {
    *n = pow(*n, *p);
    cout << n << endl;
}

int main() {
    double base;
    int exp;
    cout << "Enter a base and exponent: ";
    cin >> base >> exp;
    power(&base, &exp);
    return 0;
}