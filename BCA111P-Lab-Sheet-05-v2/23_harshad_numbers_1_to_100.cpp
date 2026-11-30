// Program 23: Display all Harshad numbers between 1 and 100
#include <iostream>
using namespace std;

int main() {
    cout << "Harshad numbers between 1 and 100: ";

    for (int number = 1; number <= 100; number++) {
        int tempNumber = number;
        int digitSum = 0;

        while (tempNumber > 0) {
            digitSum += tempNumber % 10;
            tempNumber /= 10;
        }

        if (number % digitSum == 0) {
            cout << number << " ";
        }
    }
    cout << endl;

    return 0;
}
