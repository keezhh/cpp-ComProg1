#include <iostream>
#include "MATHUTIL.h"
using namespace std;

int main() {
	int choice;
	char again;

	do {
		cout << "1. Add\n2. Subtract\n3. Multiply\n4. Divide\n5. Exit\n";
		cout << "Enter your choice: ";
		cin >> choice;

		if (choice == 5) {
			cout << "Exit" << endl;
			break;
		}

		if (choice < 1 || choice > 4) {
			cout << "Invalid choice!" << endl;
			continue;
		}

		cout << "Enter two numbers: ";
		int num1, num2;
		cin >> num1 >> num2;

		if (choice == 1) {
			cout << "Result: " << addNumbers(num1, num2) << endl;
		}
		else if (choice == 2) {
			cout << "Result: " << minusNumbers(num1, num2) << endl;
		}
		else if (choice == 3) {
			cout << "Result: " << multiplyNumbers(num1, num2) << endl;
		}
		else if (choice == 4) {
			cout << "Result: " << divideNumbers(num1, num2) << endl;
		}

		cout << "Do you want to perform another operation? (y/n): ";
		cin >> again;

	} while (again == 'y' || again == 'Y');

	cout << "Goodbye!" << endl;
	return 0;
}
