// Program 5: Simulate a menu-driven calculator with default in switch
#include <iostream>
using namespace std;

int main() {
    int choice;
    double firstNumber, secondNumber;

    cout << "=== Simple Calculator ===" << endl;
    cout << "1. Addition (+)" << endl;
    cout << "2. Subtraction (-)" << endl;
    cout << "3. Multiplication (*)" << endl;
    cout << "4. Division (/)" << endl;
    cout << "Enter your choice (1-4): ";
    cin >> choice;

    cout << "Enter two numbers: ";
    cin >> firstNumber >> secondNumber;

    switch (choice) {
        case 1:
            cout << "Result: " << firstNumber << " + " << secondNumber << " = " << (firstNumber + secondNumber) << endl;
            break;
        case 2:
            cout << "Result: " << firstNumber << " - " << secondNumber << " = " << (firstNumber - secondNumber) << endl;
            break;
        case 3:
            cout << "Result: " << firstNumber << " * " << secondNumber << " = " << (firstNumber * secondNumber) << endl;
            break;
        case 4:
            if (secondNumber != 0) {
                cout << "Result: " << firstNumber << " / " << secondNumber << " = " << (firstNumber / secondNumber) << endl;
            } else {
                cout << "Error: Division by zero is undefined." << endl;
            }
            break;
        default:
            cout << "Invalid choice! Please select a valid option between 1 and 4." << endl;
            break;
    }

    return 0;
}
