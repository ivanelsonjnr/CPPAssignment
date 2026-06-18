#include <iostream>
#include <string>
#include <cmath>
using namespace std;
int main() {
    string binary;
    cout << "Enter a binary number: ";
    cin >> binary;
    int decimal = 0;
    int len = binary.length();
    for (int i = 0; i < len; i++)
        decimal += (binary[i] - '0') * pow(2, len - 1 - i);
    cout << "Decimal: " << decimal << endl;
    return 0;
}
