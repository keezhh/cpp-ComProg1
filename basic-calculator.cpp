#include <iostream>
using namespace std;

int main (){

    char opp;
    double num1;
    double num2;
    double result;

    cout << "Enter operator: ";
    cin >> opp;

    cout << "Enter the first number: ";
    cin >> num1;

    cout << "Enter the second number: ";
    cin >> num2;

switch (opp) {
    case '+':
        result = num1 + num2;
        cout << num1 << " " << "+" << " " << num2 << " " <<  "=" << " +" << result;
        break;
    case '-'
        result = num1 - num2;
        cout << num1 << " " << "-" << " " << num2 << " " <<  "=" << " +" << result;
        break;
    case '*'
        result = num1 * num2;
        cout << num1 << " " << "*" << " " << num2 << " " <<  "=" << " +" << result;
        break;
    case '/'
        result = num1 / num2;
        cout << num1 << " " << "/" << " " << num2 << " " <<  "=" << " +" << result;
        break;
}

    if

    return 0;
}
