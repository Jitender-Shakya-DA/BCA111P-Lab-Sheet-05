// Program 8: Print multiplication table for a given number, stop when product exceeds 50
#include <iostream>
using namespace std;

int main() {
    int baseNumber;

    cout << "Enter a number for multiplication table: ";
    cin >> baseNumber;

    for (int multiplier = 1; multiplier <= 20; multiplier++) {
        int product = baseNumber * multiplier;
        if (product > 50) {
            break; // Stop when product exceeds 50
        }
        cout << baseNumber << " x " << multiplier << " = " << product << endl;
    }

    return 0;
}
