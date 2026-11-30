// Program 27: Find GCD of two numbers using loops
#include <iostream>
using namespace std;

int main() {
    int firstNumber, secondNumber, gcd = 1;

    cout << "Enter two positive integers: ";
    cin >> firstNumber >> secondNumber;

    int smallerNumber = (firstNumber < secondNumber) ? firstNumber : secondNumber;

    for (int divisor = 1; divisor <= smallerNumber; divisor++) {
        if (firstNumber % divisor == 0 && secondNumber % divisor == 0) {
            gcd = divisor;
        }
    }

    cout << "GCD of " << firstNumber << " and " << secondNumber << " is " << gcd << endl;
    return 0;
}
