// Program 1: Print numbers from 1 to 10, skipping 5 using continue
#include <iostream>
using namespace std;

int main() {
    cout << "Numbers from 1 to 10 (skipping 5): ";
    for (int currentNumber = 1; currentNumber <= 10; currentNumber++) {
        if (currentNumber == 5) {
            continue; // Skip 5
        }
        cout << currentNumber << " ";
    }
    cout << endl;
    return 0;
}
