// Program 25: Print prime factors of a given number
#include <iostream>
using namespace std;

int main() {
    int number;

    cout << "Enter a positive integer greater than 1: ";
    cin >> number;

    cout << "Prime factors of " << number << ": ";
    int tempNumber = number;

    for (int factor = 2; factor * factor <= tempNumber; factor++) {
        while (tempNumber % factor == 0) {
            cout << factor << " ";
            tempNumber /= factor;
        }
    }

    if (tempNumber > 1) {
        cout << tempNumber;
    }
    cout << endl;

    return 0;
}
