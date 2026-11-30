// Program 19: Display all strong numbers between 1 and 500
#include <iostream>
using namespace std;

int main() {
    cout << "Strong numbers between 1 and 500: ";

    for (int number = 1; number <= 500; number++) {
        int tempNumber = number;
        int factorialSum = 0;

        while (tempNumber > 0) {
            int digit = tempNumber % 10;
            int digitFactorial = 1;
            for (int i = 1; i <= digit; i++) {
                digitFactorial *= i;
            }
            factorialSum += digitFactorial;
            tempNumber /= 10;
        }

        if (factorialSum == number) {
            cout << number << " ";
        }
    }
    cout << endl;

    return 0;
}
