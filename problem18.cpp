#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int binaryNum;
    cout << "Enter a binary number: ";
    cin >> binaryNum;

    int decimalNum = 0;
    int base = 1; // 2^0
    int temp = binaryNum;

    while (temp > 0) {
        int lastDigit = temp % 10;
        decimalNum += lastDigit * base;
        base = base * 2;
        temp = temp / 10;
    }

    cout << "The decimal number is " << decimalNum << endl;
    return 0;
}

