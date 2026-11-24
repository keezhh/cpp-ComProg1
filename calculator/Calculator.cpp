#include <iostream>
#include "MATHUTIL.h"

using namespace std;

int main() {
    char op;
    char retry;
    double num1, num2;

    do {
        cout << "Enter the OPERATOR (+, -, , /): ";
        cin >> op;

        cout << "Enter number 1: ";
        cin >> num1;

        cout << "Enter number 2: ";
        cin >> num2;

        cout << "Result: ";
        if (op == '+') {
            cout << add2Numbers(num1, num2) << endl;
        }
        else if (op == '-') {
            cout << sub2Numbers(num1, num2) << endl;
        }
        else if (op == '*') {
            cout << mul2Numbers(num1, num2) << endl;
        }
        else if (op == '/') {
            if (num2 == 0) {
                cout << "Error: cannot divide by zero." << endl;
            }
            else {
                cout << div2Numbers(num1, num2) << endl;
            }
        }
        else {
            cout << "Error: invalid operator." << endl;
        }

        cout << "\nCalculate again? (y/n): ";
        cin >> retry;

    } while (retry == 'y' || retry == 'Y');

    cout << "Goodbye!" << endl;
    return 0;
}