#include <iostream>
#include <iomanip>
#include <string>
#include <limits>
#include <ctime>
#include "salessystem.h"
using namespace std;

Product products[MAX_PRODUCTS] = {
    {"01RM", "1pc. Flavored Chicken w/Rice",     59.00, 20, 1, true},
    {"02RM", "2pcs.Plain Chicken Unli Rice",     79.00, 20, 1, false},
    {"03RM", "2pcs. Flavored Chicken Unli Rice",  89.00, 20, 1, true},

    {"01TP", "Chicken Flakes Adobo w/Rice",      49.00, 20, 2, false},
    {"02TP", "Hotdog w/Rice",                    39.00, 20, 2, false},
    {"03TP", "Egg w/ Rice",                      39.00, 20, 2, false},

    {"01PC", "Pancit Canton",                    30.00, 20, 3, true},

    {"01DR", "1.5L Coke",                        80.00, 20, 4, false},
    {"02DR", "Regular Coke",                     25.00, 20, 4, false},

    {"01SN", "French Fries (Plain)",             29.00, 20, 5, false},
    {"02SN", "French Fries (Flavored)",          39.00, 20, 5, true},
    

};
int productCount = 11;
CartItem cart[MAX_CART];
int cartCount = 0;

string cashierName = "";

int readInt(){
    int x;
    while (!(cin >> x)){
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input. Numbers only: ";
    }
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    return x;
}

int getValidID(){
    return readInt();
}

int getValidPass(){
    return readInt();
}

bool checkCredential(int inputID, int inputPass){
    const int validID = 1001;
    const int validPass = 1234;
    
    if (inputID == validID && inputPass == validPass){
        cashierName = "Juan Dela Cruz";
        return true;
    }
    return false;
}

double readDouble(){
    double x;
    while (!(cin >> x)){
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input. Numbers only: ";
    }
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    return x;
}

static void showProducts(int category){
    int number = 1;

    cout << fixed << setprecision(2);

    for (int i = 0; i < productCount; i++){
        if (products[i].category == category){
            cout << number << ". [" << products[i].code << "] "
                 << left << setw(34) << products[i].name
                 << "P" << right << setw(6) << products[i].price
                 << "  Stock: " << products[i].stock << '\n';
            number++;
        }
    }
    cout << "0. Exit\n";
}
static int findProduct(int category, int choice){
    int number = 1;

    for (int i = 0; i < productCount; i++){
        if (products[i].category == category){
            if (number == choice){
                return i;
            }
            number++;
        }
    }
    return -1;
}

static void flavors(){
    cout << "\n=== FLAVORS ===\n";
    cout << "1. Honey Glaze\n";
    cout << "2. Teriyaki\n";
    cout << "3. Buffalo\n";
    cout << "4. Sriracha\n\n";
    cout << "0. Cancel\n";
}

static void showRiceMeal(double &totalAmount){
    int index;
    int choice;
    int quantity;       // for cart
    int flavorChoice;
    string flavorName;

    do {
        cout << "=========================================\n";
        cout << "                 RICE MEAL               \n";
        cout << "=========================================\n\n";
        showProducts(1);
        cout << "Enter your choice: ";
        choice = readInt();

        if(choice == 0){
            cout << "Returning to Main Menu...\n";
            continue;
        }

        index = findProduct(1, choice);
        if (index == -1){
            cout << "Invalid Choice. Try again!\n";
            continue;
        }
        else if (products[index].stock <= 0){
            cout << "Out of Stock.\n";
            continue;
        }
        flavorName = "";
        if (products[index].needsFlavor){
            flavors();
            cout << "Enter flavor choice: ";
            flavorChoice = readInt();

            switch (flavorChoice){
                case 1: flavorName = "Honey Glaze"; 
                    break;
                case 2: flavorName = "Teriyaki";    
                    break;
                case 3: flavorName = "Buffalo";     
                    break;
                case 4: flavorName = "Sriracha";    
                    break;
                case 0:
                    cout << "Order cancelled.\n";
                    continue;
                default:
                    cout << "Invalid flavor choice.\n";
                    continue;
            }   
        }
        cout << "Enter quantity (0 to cancel): ";
        quantity = readInt();
        if (quantity == 0){
            cout << "Order Cancelled";
            continue;
        }
        else if (quantity < 0){
            cout << "Invalid quantity";
            continue;
        }
        else if (quantity > products[index].stock){
            cout << "Not enough stock.";
            continue;
        }

        cart[cartCount].productIndex = index;
        cart[cartCount].name         = products[index].name;
        cart[cartCount].flavor       = flavorName;
        cart[cartCount].quantity     = quantity;
        cart[cartCount].price        = products[index].price;
        cartCount++;

        products[index].stock -= quantity;
        cout << "Added: " << quantity << "x " << products[index].name;
            if (flavorName != ""){
                cout << " (" << flavorName << ")";
            }
            cout << " - P" << products[index].price * quantity << '\n';

    } while (choice != 0);
}

static void showTopper(double &totalAmount){
    int index;
    int choice;
    int quantity;

    do {
        cout << "=========================================\n";
        cout << "                  TOPPERS                \n";
        cout << "=========================================\n\n";
        showProducts(2);
        cout << "Enter your choice: ";
        choice = readInt();

        if(choice == 0){
            cout << "Returning to Main Menu...\n";
            continue;
        }

        index = findProduct(2, choice);
        if (index == -1){
            cout << "Invalid Choice. Try again!\n";
            continue;
        }
        else if (products[index].stock <= 0){
            cout << "Out of Stock.\n";
            continue;
        }
        cout << "Enter quantity (0 to cancel): ";
        quantity = readInt();
        if (quantity == 0){
            cout << "Order Cancelled";
            continue;
        }
        else if (quantity < 0){
            cout << "Invalid quantity";
            continue;
        }
        else if (quantity > products[index].stock){
            cout << "Not enough stock.";
            continue;
        }

        cart[cartCount].productIndex = index;
        cart[cartCount].name         = products[index].name;
        cart[cartCount].quantity     = quantity;
        cart[cartCount].price        = products[index].price;
        cartCount++;

        products[index].stock -= quantity;

        cout << "Added: " << products[index].name
             << " - P" << products[index].price * quantity << '\n';
 
    } while (choice != 0);
}

static void showPancitCanton(double &totalAmount){
    int index;
    int choice;
    int quantity;
    int flavorChoice;
    string flavorName;
    
    do {

        cout << "=========================================\n";
        cout << "               PANCIT CANTON             \n";
        cout << "=========================================\n\n";
        showProducts(3);
        cout << "Enter your choice: ";
        choice = readInt();

        if(choice == 0){
            cout << "Returning to Main Menu...\n";
            continue;
        }

        index = findProduct(3, choice);
        if (index == -1){
            cout << "Invalid Choice. Try again!\n";
            continue;
        }
        else if (products[index].stock <= 0){
            cout << "Out of Stock.\n";
            continue;
        }
        flavorName = "";
        if (products[index].needsFlavor){
             cout << "\n1. Kalamansi\n2. Chili Mansi\n0. Cancel\n\n";
            cout << "Enter flavor choice: ";
            flavorChoice = readInt();

            switch (flavorChoice){
                case 1: flavorName = "Kalamansi"; 
                    break;
                case 2: flavorName = "Chili Mansi";    
                    break;
                case 0:
                    cout << "Order cancelled.\n";
                    continue;
                default:
                    cout << "Invalid flavor choice.\n";
                    continue;
            }   
        }
        cout << "Enter quantity (0 to cancel): ";
        quantity = readInt();
        if (quantity == 0){
            cout << "Order Cancelled";
            continue;
        }
        else if (quantity < 0){
            cout << "Invalid quantity";
            continue;
        }
        else if (quantity > products[index].stock){
            cout << "Not enough stock.";
            continue;
        }

        cart[cartCount].productIndex = index;
        cart[cartCount].name         = products[index].name;
        cart[cartCount].flavor       = flavorName;
        cart[cartCount].quantity     = quantity;
        cart[cartCount].price        = products[index].price;
        cartCount++;

        products[index].stock -= quantity;
        cout << "Added: " << products[index].name;
            if (flavorName != ""){
                cout << " (" << flavorName << ")";
            }
            cout << " - P" << products[index].price * quantity << '\n';

    } while (choice != 0);  
}

static void showDrinks(double &totalAmount){
    int index;
    int choice;
    int quantity;
   

    do {

        cout << "=========================================\n";
        cout << "                  DRINKS                 \n";
        cout << "=========================================\n\n";
        showProducts(4);
        cout << "Enter your choice: ";
        choice = readInt();

        if(choice == 0){
            cout << "Returning to Main Menu...\n";
            continue;
        }

        index = findProduct(4, choice);
        if (index == -1){
            cout << "Invalid Choice. Try again!\n";
            continue;
        }
        else if (products[index].stock <= 0){
            cout << "Out of Stock.\n";
            continue;
        }
         cout << "Enter quantity (0 to cancel): ";
        quantity = readInt();
        if (quantity == 0){
            cout << "Order Cancelled";
            continue;
        }
        else if (quantity < 0){
            cout << "Invalid quantity";
            continue;
        }
        else if (quantity > products[index].stock){
            cout << "Not enough stock.";
            continue;
        }

        cart[cartCount].productIndex = index;
        cart[cartCount].name         = products[index].name;
        cart[cartCount].quantity     = quantity;
        cart[cartCount].price        = products[index].price;
        cartCount++;

        products[index].stock -= quantity;
        cout << "Added: " << products[index].name
             << " - P" << products[index].price * quantity << '\n';
    } while (choice != 0);
}

static void showSnack(double &totalAmount){
    int index;
    int choice;
    int quantity;
    int flavorChoice;
    string flavorName;
    
    do {

        cout << "=========================================\n";
        cout << "                  SNACK                  \n";
        cout << "=========================================\n\n";
        showProducts(5);
        cout << "Enter your choice: ";
        choice = readInt();

        if(choice == 0){
            cout << "Returning to Main Menu...\n";
            continue;
        }

        index = findProduct(5, choice);
        if (index == -1){
            cout << "Invalid Choice. Try again!\n";
            continue;
        }
        else if (products[index].stock <= 0){
            cout << "Out of Stock.\n";
            continue;
        }
        flavorName = "";
        if (products[index].needsFlavor){
             cout << "\n1. Cheese\n2. BBQ\n3. Sour and Cream\n0. Cancel\n\n";
            cout << "Enter flavor choice: ";
            flavorChoice = readInt();

            switch (flavorChoice){
                case 1: flavorName = "Cheese"; 
                    break;
                case 2: flavorName = "BBQ";    
                    break;
                case 3: flavorName = "Sour and Cream";
                    break;
                case 0:
                    cout << "Order cancelled.\n";
                    continue;
                default:
                    cout << "Invalid flavor choice.\n";
                    continue;
            }   
        }
        cout << "Enter quantity (0 to cancel): ";
        quantity = readInt();
        if (quantity == 0){
            cout << "Order Cancelled";
            continue;
        }
        else if (quantity < 0){
            cout << "Invalid quantity";
            continue;
        }
        else if (quantity > products[index].stock){
            cout << "Not enough stock.";
            continue;
        }

        cart[cartCount].productIndex = index;
        cart[cartCount].name         = products[index].name;
        cart[cartCount].flavor       = flavorName;
        cart[cartCount].quantity     = quantity;
        cart[cartCount].price        = products[index].price;
        cartCount++;

        products[index].stock -= quantity;
        cout << "Added: " << products[index].name;
            if (flavorName != ""){
                cout << " (" << flavorName << ")";
            }
            cout << " - P" << products[index].price * quantity << '\n';
    } while (choice != 0);
}


void showProduct(double &totalAmount){
    int choice;
    do {
        cout << "\n=========================================\n";
        cout << "                  PRODUCTS                 \n";
        cout << "===========================================\n\n";
        cout << "1. Rice Meal\n";
        cout << "2. Toppers\n";
        cout << "3. Pancit Canton\n";
        cout << "4. Drinks\n";
        cout << "5. Snacks\n";  
        cout << "0. Exit\n";
        cout << "Select category: ";
        choice = readInt();

        switch (choice){
            case 1:
                showRiceMeal(totalAmount);
                break;
            case 2:
                showTopper(totalAmount);
                break;
            case 3:
                showPancitCanton(totalAmount);
                break;
            case 4:
                showDrinks(totalAmount);
                break;
            case 5: 
                showSnack(totalAmount);
                break;
            case 0:
                break;
            default:
                cout << "Invalid choice. Try again.\n";
        }
    } while (choice != 0);
}

static void viewCart(){
    cout << "\n=== YOUR CART ===\n";
    if (cartCount == 0){
        cout << "Cart is empty.\n";
        return;
    }

    double totalAmount = 0.0;

    for (int i = 0; i < cartCount; i++){
        cout << i + 1 << ". " << cart[i].name;
        if (cart[i].flavor != ""){
            cout << " (" << cart[i].flavor << ")";
        }
        cout << "  x" << cart[i].quantity
         << "  P" << cart[i].price
         << "  = P" << cart[i].price * cart[i].quantity << '\n';
        totalAmount += cart[i].price * cart[i].quantity;

    }
    cout << "Total: " << totalAmount;
}

static void voidItem(){
    int n;

    cout << "\n=========================================\n";
    cout << "                VOID ITEM                \n";
    cout << "=========================================\n\n";
    if (cartCount == 0){
        cout << "Cart is empty. Nothing to void.\n";
        return;
    }

    viewCart();
    cout << "Enter item number to void (0 to cancel): ";
    n = readInt();

    if (n == 0){
        return;
    }
    else if (n < 1 || n > cartCount){
        cout << "Invalid item number.";
        return;
    }

    int i = n - 1;
    int voidQty = cart[i].quantity;

    if (cart[i].quantity > 1){
        cout << "Enter quantity: ";
        voidQty = readInt();
        if (voidQty < 1 || voidQty > cart[i].quantity){
            cout << "Invalid quantity.\n";
            return;
        }
    }

    products[cart[i].productIndex].stock += voidQty;
cout << "Voided: " << voidQty << "x " << cart[i].name << '\n';
    if (voidQty == cart[i].quantity){
        for (int j = i; j < cartCount - 1; j++){
            cart[j] = cart[j + 1];
        }
        cartCount--;
    }
    else {
        cart[i].quantity -= voidQty;
    }
}

static void checkout(){
    int method;
    double paid;
    double change = 0.0;
    string methodName;

    cout << "\n=== CHECKOUT ===\n";
    if (cartCount == 0){
        cout << "Cart is empty.\n";
        return;
    }
    double totalAmount = 0.0;
    for (int i = 0; i < cartCount; i++){
        totalAmount += cart[i].price * cart[i].quantity;
    }

    viewCart();

    cout << "\n=========================================\n";
    cout << "              PAYMENT METHOD             \n";
    cout << "=========================================\n\n";
    cout << "1. Cash \n";
    cout << "2. Card \n";
    cout << "0. Cancel \n\n";
    cout << "Enter method: ";
    method = readInt();

    if (method == 0){
        return; 
    }
    else if (method == 1){
        cout << "Enter cash amount: ";
        paid = readDouble();
        if (paid < totalAmount){
            cout << "Not enough cash.\n";
            return;
        }
        else {
            methodName = "Cash";
            change = paid - totalAmount;
        }
    }
    else if (method == 2){
        methodName = "Card";
        paid = totalAmount;
        
    }
    else {
        cout << "Invalid payment method.";
        return;
    }

    time_t now = time(0);
    char dateText[30];
    strftime(dateText, sizeof(dateText), "%Y-%m-%d %H:%M:%S", localtime(&now)); 
    
    cout << "\n==================================================\n";
    cout << "                  GOODBITES RECEIPT\n";
    cout << "==================================================\n";
    cout << "Date    : " << dateText << '\n';
    cout << "Cashier : " << cashierName << '\n';
    cout << "--------------------------------------------------\n";
    for (int i = 0; i < cartCount; i++){
        cout << i + 1 << ". " << cart[i].name;

        if (cart[i].flavor != ""){
            cout << " (" << cart[i].flavor << ")";
        }
        cout << "  x" << cart[i].quantity
            << "  P" << cart[i].price
            << "  = P" << cart[i].price * cart[i].quantity << '\n'; 
    }
 cout << "--------------------------------------------------\n";
    cout << "Payment : " << method << '\n';
    cout << "Paid    : P" << paid << '\n';
    cout << "Change  : P" << change << '\n';
    cout << "==================================================\n";
    cout << "             THANK YOU, COME AGAIN!\n";
    cout << "==================================================\n\n";

    cartCount = 0;
}

static void inventory(){
    int choice;
    int amount;
    int n;

    cout << "\n=========================================\n";
    cout << "                INVENTORY                \n";
    cout << "=========================================\n\n";
    for (int i = 0; i < productCount; i++){
        cout << i + 1 << ". [" << products[i].code << "] "
         << left << setw(34) << products[i].name
         << "Stock: " << products[i].stock << '\n';
    }

    cout << "Enter product number: (0 to cancel)";
    n = readInt();

    if (n == 0){
        return;
    }

    if (n < 1 || n > productCount){
        cout << "Invalid product number.\n";
        return;
    }

    int i = n - 1;

    cout << "1. Add stock\n";
    cout << "2. Reduce stock\n";
    cout << "0. Cancel\n";
    cout << "Enter choice: ";
    choice = readInt();

    switch(choice){
        case 1: 
            cout << "Enter amount: ";
            amount = readInt();
            if (amount <= 0){
                cout << "Amount must be more than 0.\n";
                return;
            }
            products[i].stock += amount;
            cout << "Updated: " << products[i].name << " now has "
                 << products[i].stock << " in stock.\n";
            break;
        case 2: 
            cout << "Enter amount: ";
            amount = readInt();
            if (amount <= 0){
                cout << "Amount must be more than 0.\n";
                return;
            }
            if (amount > products[i].stock){
                cout << "Cannot reduce below 0.\n";
                return;
            }
            products[i].stock -= amount;
            cout << "Updated: " << products[i].name << " now has "
                 << products[i].stock << " in stock.\n";
            break;
        case 0:
            break;
        default:
            cout << "Invalid choice. Try again.\n";
    }




}

void displayMenu(double &totalAmount){
    int choice;

    do {

        cout << "\n=========================================\n";
        cout << "                MAIN MENU                \n";
        cout << "=========================================\n\n";
        cout << "1. Products\n";
        cout << "2. View Cart\n";
        cout << "3. Void Item\n";
        cout << "4. Checkout\n";
        cout << "5. Inventory\n";
        cout << "0. Exit\n\n";
        cout << "Select option: ";
        choice = readInt();

        switch(choice){
        case 1: 
            showProduct(totalAmount);
            break;
        case 2: 
            viewCart();
            break;
        case 3:
            voidItem();
            break;
        case 4:
            checkout();
            break;
        case 5:
            inventory();
            break;
        case 0:
            cout << "Exiting...\n";
            break;
        default:
            cout << "Invalid choice. Try again.\n";
        }
    } while (choice != 0);
}
