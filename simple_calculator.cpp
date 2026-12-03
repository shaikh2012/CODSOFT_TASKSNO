
#include <iostream>
using namespace std;

int main() {
    double num1, num2;
    char operation;

    cout << "===== SIMPLE CALCULATOR =====" << endl;

    cout << "Enter first number: ";
    cin >> num1;

    cout << "Enter an operator (+, -, *, /): ";
    cin >> operation;

    cout << "Enter second number: ";
    cin >> num2;

    switch (operation) {
        case '+':
            cout << "Result = " << num1 + num2 << endl;
            break;

        case '-':
            cout << "Result = " << num1 - num2 << endl;
            break;

        case '*':
            cout << "Result = " << num1 * num2 << endl;
            break;

        case '/':
            if (num2 == 0) {
                cout << "Error! Division by zero is not allowed." << endl;
            }
            else {
                cout << "Result = " << num1 / num2 << endl;
            }
            break;

        default:
            cout << "Invalid operator!" << endl;
    }

    cout << "Thank you for using the calculator!" << endl;

    return 0;
}
