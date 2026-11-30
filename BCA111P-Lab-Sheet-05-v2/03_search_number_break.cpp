// Program 3: Search for a number in a sequence; stop searching if found (break)
#include <iostream>
using namespace std;

int main() {
    int sequence[] = {12, 45, 7, 23, 89, 34, 56, 19};
    int size = sizeof(sequence) / sizeof(sequence[0]);
    int targetNumber;
    bool isFound = false;

    cout << "Enter the number to search: ";
    cin >> targetNumber;

    for (int index = 0; index < size; index++) {
        if (sequence[index] == targetNumber) {
            cout << "Number " << targetNumber << " found at position " << (index + 1) << "." << endl;
            isFound = true;
            break; // Stop searching once found
        }
    }

    if (!isFound) {
        cout << "Number " << targetNumber << " was not found in the sequence." << endl;
    }

    return 0;
}
