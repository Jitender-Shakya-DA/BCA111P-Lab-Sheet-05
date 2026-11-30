// Program 14: Check whether a given number is Armstrong or not
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int originalNumber, tempNumber, digitCount = 0;
    int sumOfPowers = 0;

    cout << "Enter a positive integer: ";
    cin >> originalNumber;

    tempNumber = originalNumber;
    while (tempNumber > 0) {
        digitCount++;
        tempNumber /= 10;
    }

    tempNumber = originalNumber;
    while (tempNumber > 0) {
        int lastDigit = tempNumber % 10;
        sumOfPowers += static_cast<int>(round(pow(lastDigit, digitCount)));
        tempNumber /= 10;
    }

    if (sumOfPowers == originalNumber) {
        cout << originalNumber << " is an Armstrong number." << endl;
    } else {
        cout << originalNumber << " is not an Armstrong number." << endl;
    }

    return 0;
}
