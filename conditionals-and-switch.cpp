#include <iostream>
using namespace std;

int main() {
    int p1;
    int p2;
    int p3;
    cout << "1. Chicken\n2. Burger\n3. Dessert\n Enter an option: ";
    cin >> p1;

switch (p1){
case 1: cout << "You have selected the Chicken Section: \n1. 1pc Chicken\n2. 2pc ChicKen\nEnter your choice: ";
	cin >> p2;
	if (p2 == 1) {
		cout << "You have selected 1pc Chicken";
	}
	else if (p2 == 2) {
		cout << "You have selected 2pc Chicken";
	}
	break;
default:
		cout << "You have entered an invalid option: ";
		break;
case 2: cout << "You have selected the Burger Section: \n1. 1Cheese Burger\n2. Double Patty Burger\nEnter your choice: ";

    return 0;
}
}
