#include <iostream>
#include <cctype>
using namespace std;
int main() {
    char c;
    cout << "Enter a character: ";
    cin >> c;
    if (isalpha(c) && isupper(c))
        cout << "Uppercase letter" << endl;
    else
        cout << "Not an uppercase letter" << endl;
    return 0;
}
