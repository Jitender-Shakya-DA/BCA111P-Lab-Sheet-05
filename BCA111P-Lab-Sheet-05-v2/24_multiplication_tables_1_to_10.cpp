// Program 24: Display the multiplication tables from 1 to 10
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    cout << "=== Multiplication Tables from 1 to 10 ===" << endl;

    for (int row = 1; row <= 10; row++) {
        for (int col = 1; col <= 10; col++) {
            cout << setw(4) << (row * col);
        }
        cout << endl;
    }

    return 0;
}
