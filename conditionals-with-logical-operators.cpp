#include <iostream>
using namespace std;

int main() {
	int p1;
	cout << "Enter your grade: ";


	if (cin >> p1) {
		if (p1 >= 75 && p1 < 80) {
			cout << "Your grade is 3.0";
		}
		else if (p1 >= 80 && p1 < 90) {
			cout << "Your grade is 2.0";
		}
		else if (p1 >= 90 && p1 <= 100) {
			cout << "Your grade is 1.0";
		}
		else {
			cout << "Grade must be greater or equal to 75 but not greater to 100!";
		}
	}
	
	else {
		cout << "Invalid input! Please enter a valid number.";
	}
return 0;
}
