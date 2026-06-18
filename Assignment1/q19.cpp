#include <iostream>
#include <string>
#include <cmath>
using namespace std;

int binaryToDecimal(string binary) {
    int decimal = 0, len = binary.length();
    for (int i = 0; i < len; i++)
        decimal += (binary[i] - '0') * pow(2, len - 1 - i);
    return decimal;
}

int main() {
    string binary;
    cout << "Enter a binary number: ";
    cin >> binary;

    int decimal = binaryToDecimal(binary);
    cout << "Decimal:     " << decimal << endl;
    cout << "Hexadecimal: " << hex << decimal << endl;
    cout << "Octal:       " << oct << decimal << endl;
    return 0;
}
