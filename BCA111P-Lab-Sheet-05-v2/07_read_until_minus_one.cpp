// Program 7: Read numbers until -1 is entered, skip negative numbers using continue
#include <iostream>
using namespace std;

int main() {
    int inputNumber;
    int sumOfPositives = 0;

    cout << "Enter numbers (enter -1 to stop):" << endl;

    while (true) {
        cin >> inputNumber;

        if (inputNumber == -1) {
            break; // Stop reading on -1
        }

        if (inputNumber < 0) {
            cout << "Negative number skipped." << endl;
            continue; // Skip other negative numbers
        }

        sumOfPositives += inputNumber;
        cout << "Accepted: " << inputNumber << endl;
    }

    cout << "Total sum of non-negative numbers entered: " << sumOfPositives << endl;
    return 0;
}
