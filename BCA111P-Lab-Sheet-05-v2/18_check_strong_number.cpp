// Program 18: Check whether a number is a strong number
#include <iostream>
using namespace std;

int main() {
    int originalNumber, tempNumber, factorialSum = 0;

    cout << "Enter a positive integer: ";
    cin >> originalNumber;

    tempNumber = originalNumber;
    while (tempNumber > 0) {
        int digit = tempNumber % 10;
        int digitFactorial = 1;
        for (int i = 1; i <= digit; i++) {
            digitFactorial *= i;
        }
        factorialSum += digitFactorial;
        tempNumber /= 10;
    }

    if (originalNumber > 0 && factorialSum == originalNumber) {
        cout << originalNumber << " is a strong number." << endl;
    } else {
        cout << originalNumber << " is not a strong number." << endl;
    }

    return 0;
}
