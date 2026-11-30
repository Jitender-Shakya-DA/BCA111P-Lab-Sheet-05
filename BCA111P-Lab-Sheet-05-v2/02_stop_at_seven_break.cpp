// Program 2: Print numbers from 1 to 10, stopping at 7 using break
#include <iostream>
using namespace std;

int main() {
    cout << "Numbers from 1 to 10 (stopping at 7): ";
    for (int currentNumber = 1; currentNumber <= 10; currentNumber++) {
        if (currentNumber == 7) {
            break; // Exit loop when 7 is reached
        }
        cout << currentNumber << " ";
    }
    cout << endl;
    return 0;
}
