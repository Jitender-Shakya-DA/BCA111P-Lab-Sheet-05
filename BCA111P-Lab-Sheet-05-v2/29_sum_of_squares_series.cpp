// Program 29: Display the sum of series: 1^2 + 2^2 + 3^2 + ... + N^2
#include <iostream>
using namespace std;

int main() {
    int terms;
    long long squareSeriesSum = 0;

    cout << "Enter the value of N: ";
    cin >> terms;

    for (int i = 1; i <= terms; i++) {
        squareSeriesSum += static_cast<long long>(i) * i;
    }

    cout << "Sum of series (1^2 + 2^2 + ... + " << terms << "^2) = " << squareSeriesSum << endl;
    return 0;
}
