// Program 12: Generate Fibonacci series using while loop
#include <iostream>
using namespace std;

int main() {
    int totalTerms;
    int firstTerm = 0, secondTerm = 1, count = 0;

    cout << "Enter the number of terms: ";
    cin >> totalTerms;

    cout << "Fibonacci Series: ";
    while (count < totalTerms) {
        cout << firstTerm << " ";
        int nextTerm = firstTerm + secondTerm;
        firstTerm = secondTerm;
        secondTerm = nextTerm;
        count++;
    }
    cout << endl;

    return 0;
}
