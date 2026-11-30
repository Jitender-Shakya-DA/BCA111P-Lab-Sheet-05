// Program 28: Display the sum of series: 1 + 2 + 3 + ... + N
#include <iostream>
using namespace std;

int main() {
    int terms;
    long long seriesSum = 0;

    cout << "Enter the value of N: ";
    cin >> terms;

    for (int i = 1; i <= terms; i++) {
        seriesSum += i;
    }

    cout << "Sum of series (1 + 2 + ... + " << terms << ") = " << seriesSum << endl;
    return 0;
}
