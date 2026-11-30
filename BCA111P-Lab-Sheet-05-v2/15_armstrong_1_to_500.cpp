// Program 15: Display Armstrong numbers between 1 and 500
#include <iostream>
using namespace std;

int main() {
    cout << "Armstrong numbers between 1 and 500: ";

    for (int number = 1; number <= 500; number++) {
        int tempNumber = number;
        int sumOfCubes = 0;

        // Calculate number of digits
        int digits = 0, copyNum = number;
        while (copyNum > 0) {
            digits++;
            copyNum /= 10;
        }

        while (tempNumber > 0) {
            int digit = tempNumber % 10;
            int power = 1;
            for (int i = 0; i < digits; i++) {
                power *= digit;
            }
            sumOfCubes += power;
            tempNumber /= 10;
        }

        if (sumOfCubes == number) {
            cout << number << " ";
        }
    }
    cout << endl;

    return 0;
}
