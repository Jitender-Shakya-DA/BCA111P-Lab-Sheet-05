// Program 26: Find LCM of two numbers using loops
#include <iostream>
using namespace std;

int main() {
    int firstNumber, secondNumber;

    cout << "Enter two positive integers: ";
    cin >> firstNumber >> secondNumber;

    int maxNumber = (firstNumber > secondNumber) ? firstNumber : secondNumber;
    int lcm = maxNumber;

    while (true) {
        if (lcm % firstNumber == 0 && lcm % secondNumber == 0) {
            break;
        }
        lcm += maxNumber;
    }

    cout << "LCM of " << firstNumber << " and " << secondNumber << " is " << lcm << endl;
    return 0;
}
