// Program 22: Check whether a given number is a Harshad number
#include <iostream>
using namespace std;

int main() {
    int originalNumber, tempNumber, digitSum = 0;

    cout << "Enter a positive integer: ";
    cin >> originalNumber;

    tempNumber = originalNumber;
    while (tempNumber > 0) {
        digitSum += tempNumber % 10;
        tempNumber /= 10;
    }

    if (originalNumber > 0 && digitSum != 0 && originalNumber % digitSum == 0) {
        cout << originalNumber << " is a Harshad number." << endl;
    } else {
        cout << originalNumber << " is not a Harshad number." << endl;
    }

    return 0;
}
