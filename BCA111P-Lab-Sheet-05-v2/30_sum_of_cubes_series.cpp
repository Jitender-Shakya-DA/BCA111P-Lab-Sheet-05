// Program 30: Display the sum of series: 1^3 + 2^3 + 3^3 + ... + N^3
#include <iostream>
using namespace std;

int main() {
    int terms;
    long long cubeSeriesSum = 0;

    cout << "Enter the value of N: ";
    cin >> terms;

    for (int i = 1; i <= terms; i++) {
        cubeSeriesSum += static_cast<long long>(i) * i * i;
    }

    cout << "Sum of series (1^3 + 2^3 + ... + " << terms << "^3) = " << cubeSeriesSum << endl;
    return 0;
}
