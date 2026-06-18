#include <iostream>
#include <cmath>
using namespace std;
int main() {
    double r;
    const double pi = 3.14159265358979;
    cout << "Enter radius: ";
    cin >> r;
    cout << "Area: " << pi * pow(r, 2) << endl;
    return 0;
}
