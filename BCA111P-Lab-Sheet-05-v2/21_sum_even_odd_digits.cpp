// Program 21: Find the sum of all even and odd digits in a given number
#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
    int number, evenDigitSum = 0, oddDigitSum = 0;

    cout << "Enter an integer: ";
    cin >> number;

    int tempNumber = abs(number);
    while (tempNumber > 0) {
        int digit = tempNumber % 10;
        if (digit % 2 == 0) {
            evenDigitSum += digit;
        } else {
            oddDigitSum += digit;
        }
        tempNumber /= 10;
    }

    cout << "Sum of even digits: " << evenDigitSum << endl;
    cout << "Sum of odd digits: " << oddDigitSum << endl;

    return 0;
}
