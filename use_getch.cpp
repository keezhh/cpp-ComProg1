#include <iostream>
#include <conio.h>
using namespace std;

int main() {
	char password[20];
	char ch;
	int i = 0;

	cout << "Enter password: ";

	while ((ch = _getch()) != '\r') {
		if (ch == '\b') {
			if (i > 0) {
				cout << "\b \b";
				i--;
			}
		}
		else if (i < 19) {
			password[i] = ch;
			i++;
			cout << '*';
		}
	}

	password[i] = '\0';

	cout << endl;
	cout << "Your password is: " << password << endl;
	return 0;
}
