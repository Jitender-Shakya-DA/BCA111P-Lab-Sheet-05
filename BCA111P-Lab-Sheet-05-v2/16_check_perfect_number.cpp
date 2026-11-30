// Program 16: Check whether a number is a perfect number
#include <iostream>
using namespace std;

int main() {
    int number, divisorSum = 0;

    cout << "Enter a positive integer: ";
    cin >> number;

    for (int divisor = 1; divisor <= number / 2; divisor++) {
        if (number % divisor == 0) {
            divisorSum += divisor;
        }
    }

    if (number > 0 && divisorSum == number) {
        cout << number << " is a perfect number." << endl;
    } else {
        cout << number << " is not a perfect number." << endl;
    }

    return 0;
}
