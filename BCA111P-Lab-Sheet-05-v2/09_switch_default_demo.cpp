// Program 9: Demonstrate default case when no matching switch case exists
#include <iostream>
using namespace std;

int main() {
    int dayNumber;

    cout << "Enter day number (1-7): ";
    cin >> dayNumber;

    switch (dayNumber) {
        case 1: cout << "Monday" << endl; break;
        case 2: cout << "Tuesday" << endl; break;
        case 3: cout << "Wednesday" << endl; break;
        case 4: cout << "Thursday" << endl; break;
        case 5: cout << "Friday" << endl; break;
        case 6: cout << "Saturday" << endl; break;
        case 7: cout << "Sunday" << endl; break;
        default:
            cout << "Default Case Executed: " << dayNumber << " does not match any valid day (1-7)." << endl;
            break;
    }

    return 0;
}
