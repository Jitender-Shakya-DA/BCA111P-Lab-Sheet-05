// Program 20: Print reverse of a number and check if it's a palindrome
#include <iostream>
using namespace std;

int main() {
    int originalNumber, tempNumber, reversedNumber = 0;

    cout << "Enter an integer: ";
    cin >> originalNumber;

    tempNumber = originalNumber;
    while (tempNumber != 0) {
        int lastDigit = tempNumber % 10;
        reversedNumber = reversedNumber * 10 + lastDigit;
        tempNumber /= 10;
    }

    cout << "Reversed Number: " << reversedNumber << endl;

    if (originalNumber == reversedNumber) {
        cout << originalNumber << " is a palindrome." << endl;
    } else {
        cout << originalNumber << " is not a palindrome." << endl;
    }

    return 0;
}
