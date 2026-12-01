#include <iostream>
#include "salessystem.h"
using namespace std;

int main(){
    bool loggedIn = false;
    int inputID;
    int inputPass;
    double totalAmount = 0.0;

    while (!loggedIn){
        cout << "=========================================\n";
        cout << "           WELCOME TO GOODBITES !        \n";
        cout << "=========================================\n\n";

        cout << "Login\n\n";

        cout << "User ID: ";
        inputID = getValidID();

        cout << "Password: ";
        inputPass = getValidPass();

        loggedIn = checkCredential(inputID, inputPass);

        if (loggedIn){
            cout << "Login successfully!\n\n";
        }
        else {
            cout << "Incorrect User ID or Password. Try again\n\n";
        }
    }

    cout << "=========================================\n";
    cout << "               GOODBITES MENU            \n";
    cout << "=========================================\n";

    displayMenu(totalAmount);

    cout << "Thank you! Come again.";
    return 0;
}
