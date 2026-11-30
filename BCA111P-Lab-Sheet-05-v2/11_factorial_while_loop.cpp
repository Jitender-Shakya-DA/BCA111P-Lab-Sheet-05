// Program 11: Calculate factorial of a number using while loop
#include <iostream>
using namespace std;

int main() {
    int number;
    unsigned long long factorial = 1;

    cout << "Enter a non-negative integer: ";
    cin >> number;

    if (number < 0) {
        cout << "Factorial is not defined for negative numbers." << endl;
    } else {
        int counter = 1;
        while (counter <= number) {
            factorial *= counter;
            counter++;
        }
        cout << "Factorial of " << number << " = " << factorial << endl;
    }

    return 0;
}
