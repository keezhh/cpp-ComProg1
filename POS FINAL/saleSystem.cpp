#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <iomanip>
#include <string>
#include <limits>
#include <ctime>
#include <conio.h>
#include <cstdlib>
#include "saleSystem.h"
using namespace std;

Product products[MAX_PRODUCTS] = {
    {"01RM", "1pc. Flavored Chicken w/Rice",      59.00, 20, 1, true},
    {"02RM", "2pcs.Plain Chicken Unli Rice",      79.00, 20, 1, false},
    {"03RM", "2pcs. Flavored Chicken Unli Rice",  89.00, 20, 1, true},
    {"04RM", "1pc. Plain Chicken w/Rice",         49.00, 20, 1, false},
    {"05RM", "Chicken Sisig w/Rice",              69.00, 20, 1, false},
    {"06RM", "Pork Sisig w/Rice",                 75.00, 20, 1, false},
    {"07RM", "Sweet & Sour Pork w/Rice",          75.00, 20, 1, false},
    {"08RM", "Crispy Liempo w/Rice",              85.00, 20, 1, false},
    {"09RM", "Beef Tapa w/Rice & Egg",            89.00, 20, 1, false},
    {"10RM", "Bangsilog Rice Meal",               79.00, 20, 1, false},

    {"01TP", "Chicken Flakes Adobo w/Rice",      49.00, 20, 2, false},
    {"02TP", "Hotdog w/Rice",                    39.00, 20, 2, false},
    {"03TP", "Egg w/ Rice",                      39.00, 20, 2, false},
    {"04TP", "Tocino w/Rice",                    49.00, 20, 2, false},
    {"05TP", "Longganisa w/Rice",                49.00, 20, 2, false},
    {"06TP", "Shanghai Rolls w/Rice",            45.00, 20, 2, false},
    {"07TP", "Siomai w/Rice",                    45.00, 20, 2, false},
    {"08TP", "Tuna Sisig w/Rice",                55.00, 20, 2, false},
    {"09TP", "Spam w/Rice",                      55.00, 20, 2, false},
    {"10TP", "Corned Beef w/Rice",               55.00, 20, 2, false},

    {"01PC", "Pancit Canton",                    30.00, 20, 3, true},
    {"02PC", "Pancit Canton w/Egg",              42.00, 20, 3, true},
    {"03PC", "Pancit Canton w/Siomai",           48.00, 20, 3, true},
    {"04PC", "Pancit Canton w/Hotdog",           45.00, 20, 3, true},
    {"05PC", "Pancit Canton w/Shanghai",         48.00, 20, 3, true},
    {"06PC", "Pancit Canton w/Egg & Siomai",     60.00, 20, 3, true},
    {"07PC", "Pancit Canton w/Egg & Hotdog",     57.00, 20, 3, true},
    {"08PC", "Pancit Canton Overload",           75.00, 20, 3, true},
    {"09PC", "Double Pancit Canton",             55.00, 20, 3, true},
    {"10PC", "Double Pancit Canton w/Egg",       67.00, 20, 3, true},

    {"01DR", "1.5L Coke",                        80.00, 20, 4, false},
    {"02DR", "Regular Coke",                     25.00, 20, 4, false},
    {"03DR", "Coke Zero",                        25.00, 20, 4, false},
    {"04DR", "Sprite Regular",                   25.00, 20, 4, false},
    {"05DR", "Royal Tru-Orange",                 25.00, 20, 4, false},
    {"06DR", "Iced Tea Glass",                   29.00, 20, 4, false},
    {"07DR", "Blue Lemonade",                    35.00, 20, 4, false},
    {"08DR", "Bottled Water",                    20.00, 20, 4, false},
    {"09DR", "Iced Coffee",                      45.00, 20, 4, false},
    {"10DR", "Chocolate Milkshake",              49.00, 20, 4, false},


    {"01SN", "French Fries (Plain)",             29.00, 20, 5, false},
    {"02SN", "French Fries (Flavored)",          39.00, 20, 5, true},
    {"03SN", "Cheese Sticks (5pcs)",             35.00, 20, 5, false},
    {"04SN", "Lumpiang Shanghai (6pcs)",         45.00, 20, 5, false},
    {"05SN", "Steamed Siomai (4pcs)",            39.00, 20, 5, false},
    {"06SN", "Fried Siomai (4pcs)",              39.00, 20, 5, false},
    {"07SN", "Kikiam Skewers (3pcs)",            35.00, 20, 5, false},
    {"08SN", "Fishball Cup",                     25.00, 20, 5, false},
    {"09SN", "Chicken Nuggets (6pcs)",           55.00, 20, 5, false},
    {"10SN", "Nachos Supreme",                   59.00, 20, 5, false}


};
int productCount = 50;
CartItem cart[MAX_CART];
int cartCount = 0;

string cashierName = "";

int readInt() {
    int x;
    while (!(cin >> x) || cin.peek() != '\n') {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input. Numbers only: ";
    }
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    return x;
}

string readString() {
	string input;
	getline(cin, input);
	return input;
}

string getValidID() {
    return readString();
}

int getValidPass() {
    char password[20];
    char ch;
    int i = 0;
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
    return atoi(password);
}

bool checkCredential(std::string inputID, int inputPass) {
    const std::string validID = "cashier1";
    const int validPass = 1234;

    if (inputID == validID && inputPass == validPass) {
        cashierName = "Juan Dela Cruz";
        return true;
    }
    return false;
}

double readDouble() {
    double x;
    while (!(cin >> x) || cin.peek() != '\n') {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input. Numbers only: ";
    }
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    return x;
}

static void showProducts(int category) {

    cout << fixed << setprecision(2);

    for (int i = 0; i < productCount; i++) {
        if (products[i].category == category) {
            cout << "[" << products[i].code << "] "
                << left << setw(34) << products[i].name
                << "P" << right << setw(6) << products[i].price
                << "  Stock: " << products[i].stock << '\n';
        }
    }
    cout << "[0]    Exit\n\n";
}
static int findProduct(int category, int choice) {
    int number = 1;

    for (int i = 0; i < productCount; i++) {
        if (products[i].category == category) {
            if (number == choice) {
                return i;
            }
            number++;
        }
    }
    return -1;
}

static void flavors() {
    cout << "\n===============================================================================\n";
    cout << "                                 FLAVORS                                         \n";
    cout << "===============================================================================\n\n";
    cout << "[01] Honey Glaze\n";
    cout << "[02] Teriyaki\n";
    cout << "[03] Buffalo\n";
    cout << "[04] Sriracha\n";
    cout << "[0]  Cancel\n";
}

static void showRiceMeal(double& totalAmount) {
    int index;
    int choice;
    int quantity;       // for cart
    int flavorChoice;
    string flavorName;

    do {
        cout << "\n===============================================================================\n";
        cout << "                                  RICE MEAL                                    \n";
        cout << "===============================================================================\n\n";
        showProducts(1);
        cout << "Enter your choice: ";
        choice = readInt();

        if (choice == 0) {
            cout << "Returning to Main Menu...\n";
            continue;
        }

        index = findProduct(1, choice);
        if (index == -1) {
            cout << "Invalid Choice. Try again!\n";
            continue;
        }
        else if (products[index].stock <= 0) {
            cout << "Out of Stock.\n";
            continue;
        }
        flavorName = "";
        if (products[index].needsFlavor) {
            flavors();
            cout << "Enter flavor choice: ";
            flavorChoice = readInt();

            switch (flavorChoice) {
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
        if (quantity == 0) {
            cout << "Order Cancelled";
            continue;
        }
        else if (quantity < 0) {
            cout << "Invalid quantity";
            continue;
        }
        else if (quantity > products[index].stock) {
            cout << "Not enough stock.";
            continue;
        }

        cart[cartCount].productIndex = index;
        cart[cartCount].name = products[index].name;
        cart[cartCount].flavor = flavorName;
        cart[cartCount].quantity = quantity;
        cart[cartCount].price = products[index].price;
        cartCount++;

        products[index].stock -= quantity;
        cout << "\nAdded: " << quantity << "x " << products[index].name;
        if (flavorName != "") {
            cout << " (" << flavorName << ")";
        }
        cout << " - P" << products[index].price * quantity << '\n';

    } while (choice != 0);
}

static void showTopper(double& totalAmount) {
    int index;
    int choice;
    int quantity;

    do {
        cout << "\n===============================================================================\n";
        cout << "                                 TOPPERS                                       \n";
        cout << "===============================================================================\n\n";
        showProducts(2);
        cout << "Enter your choice: ";
        choice = readInt();

        if (choice == 0) {
            cout << "Returning to Main Menu...\n";
            continue;
        }

        index = findProduct(2, choice);
        if (index == -1) {
            cout << "Invalid Choice. Try again!\n";
            continue;
        }
        else if (products[index].stock <= 0) {
            cout << "Out of Stock.\n";
            continue;
        }
        cout << "Enter quantity (0 to cancel): ";
        quantity = readInt();
        if (quantity == 0) {
            cout << "Order Cancelled";
            continue;
        }
        else if (quantity < 0) {
            cout << "Invalid quantity";
            continue;
        }
        else if (quantity > products[index].stock) {
            cout << "Not enough stock.";
            continue;
        }

        cart[cartCount].productIndex = index;
        cart[cartCount].name = products[index].name;
        cart[cartCount].quantity = quantity;
        cart[cartCount].price = products[index].price;
        cartCount++;

        products[index].stock -= quantity;

        cout << "\nAdded: " << products[index].name
            << " - P" << products[index].price * quantity << '\n';

    } while (choice != 0);
}

static void showPancitCanton(double& totalAmount) {
    int index;
    int choice;
    int quantity;
    int flavorChoice;
    string flavorName;

    do {

        cout << "\n===============================================================================\n";
        cout << "                                 PANCIT CANTON                                 \n";
        cout << "===============================================================================\n\n";
        showProducts(3);
        cout << "Enter your choice: ";
        choice = readInt();

        if (choice == 0) {
            cout << "Returning to Main Menu...\n";
            continue;
        }

        index = findProduct(3, choice);
        if (index == -1) {
            cout << "Invalid Choice. Try again!\n";
            continue;
        }
        else if (products[index].stock <= 0) {
            cout << "Out of Stock.\n";
            continue;
        }
        flavorName = "";
        if (products[index].needsFlavor) {
            cout << "\n1. Kalamansi\n2. Chili Mansi\n0. Cancel\n\n";
            cout << "Enter flavor choice: ";
            flavorChoice = readInt();

            switch (flavorChoice) {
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
        if (quantity == 0) {
            cout << "Order Cancelled";
            continue;
        }
        else if (quantity < 0) {
            cout << "Invalid quantity";
            continue;
        }
        else if (quantity > products[index].stock) {
            cout << "Not enough stock.";
            continue;
        }

        cart[cartCount].productIndex = index;
        cart[cartCount].name = products[index].name;
        cart[cartCount].flavor = flavorName;
        cart[cartCount].quantity = quantity;
        cart[cartCount].price = products[index].price;
        cartCount++;

        products[index].stock -= quantity;
        cout << "\nAdded: " << products[index].name;
        if (flavorName != "") {
            cout << " (" << flavorName << ")";
        }
        cout << " - P" << products[index].price * quantity << '\n';

    } while (choice != 0);
}

static void showDrinks(double& totalAmount) {
    int index;
    int choice;
    int quantity;


    do {

        cout << "\n===============================================================================\n";
        cout << "                                  DRINKS                                       \n";
        cout << "===============================================================================\n\n";
        showProducts(4);
        cout << "Enter your choice: ";
        choice = readInt();

        if (choice == 0) {
            cout << "Returning to Main Menu...\n";
            continue;
        }

        index = findProduct(4, choice);
        if (index == -1) {
            cout << "Invalid Choice. Try again!\n";
            continue;
        }
        else if (products[index].stock <= 0) {
            cout << "Out of Stock.\n";
            continue;
        }
        cout << "Enter quantity (0 to cancel): ";
        quantity = readInt();
        if (quantity == 0) {
            cout << "Order Cancelled";
            continue;
        }
        else if (quantity < 0) {
            cout << "Invalid quantity";
            continue;
        }
        else if (quantity > products[index].stock) {
            cout << "Not enough stock.";
            continue;
        }

        cart[cartCount].productIndex = index;
        cart[cartCount].name = products[index].name;
        cart[cartCount].quantity = quantity;
        cart[cartCount].price = products[index].price;
        cartCount++;

        products[index].stock -= quantity;
        cout << "\nAdded: " << products[index].name
            << " - P" << products[index].price * quantity << '\n';
    } while (choice != 0);
}

static void showSnack(double& totalAmount) {
    int index;
    int choice;
    int quantity;
    int flavorChoice;
    string flavorName;

    do {

        cout << "\n===============================================================================\n";
        cout << "                                  SNACK                                        \n";
        cout << "===============================================================================\n\n";
        showProducts(5);
        cout << "Enter your choice: ";
        choice = readInt();

        if (choice == 0) {
            cout << "Returning to Main Menu...\n";
            continue;
        }

        index = findProduct(5, choice);
        if (index == -1) {
            cout << "Invalid Choice. Try again!\n";
            continue;
        }
        else if (products[index].stock <= 0) {
            cout << "Out of Stock.\n";
            continue;
        }
        flavorName = "";
        if (products[index].needsFlavor) {
            cout << "\n1. Cheese\n2. BBQ\n3. Sour and Cream\n0. Cancel\n\n";
            cout << "Enter flavor choice: ";
            flavorChoice = readInt();

            switch (flavorChoice) {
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
        if (quantity == 0) {
            cout << "Order Cancelled";
            continue;
        }
        else if (quantity < 0) {
            cout << "Invalid quantity";
            continue;
        }
        else if (quantity > products[index].stock) {
            cout << "Not enough stock.";
            continue;
        }

        cart[cartCount].productIndex = index;
        cart[cartCount].name = products[index].name;
        cart[cartCount].flavor = flavorName;
        cart[cartCount].quantity = quantity;
        cart[cartCount].price = products[index].price;
        cartCount++;

        products[index].stock -= quantity;
        cout << "\nAdded: " << products[index].name;
        if (flavorName != "") {
            cout << " (" << flavorName << ")";
        }
        cout << " - P" << products[index].price * quantity << '\n';
    } while (choice != 0);
}


void showProduct(double& totalAmount) {
    int choice;
    do {
        cout << "\n===============================================================================\n";
        cout << "                                    PRODUCTS                                     \n";
        cout << "===============================================================================\n\n";
        cout << "[01] Rice Meal\n";
        cout << "[02] Toppers\n";
        cout << "[03] Pancit Canton\n";
        cout << "[04] Drinks\n";
        cout << "[05] Snacks\n";
        cout << "[0]  Exit\n";
        cout << "\nSelect category: ";
        choice = readInt();

        switch (choice) {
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

static void viewCart() {
    cout << "\n===============================================================================\n";
    cout << "                                   YOUR CART                                    \n";
    cout << "===============================================================================\n\n";
    if (cartCount == 0) {
        cout << "Cart is empty.\n";
        return;
    }

    double totalAmount = 0.0;

    cout << left << setw(50) << "Item"
        << right << setw(5) << "Qty"
        << setw(12) << "Price"
        << setw(12) << "Total";

    cout << "\n-------------------------------------------------------------------------------\n";

    for (int i = 0; i < cartCount; i++) {
        string itemName = cart[i].name;
        if (cart[i].flavor != "") {
            itemName += " (" + cart[i].flavor + ")";
        }
        cout << "[" << i + 1 << "] "
            << left << setw(45) << itemName
            << right << setw(5) << cart[i].quantity
            << setw(9) << "P" << cart[i].price
            << setw(6) << "P" << cart[i].price * cart[i].quantity << '\n';
        totalAmount += cart[i].price * cart[i].quantity;

    }

    cout << "\n-------------------------------------------------------------------------------\n";
    cout << "Total: " << "P" << totalAmount << '\n';
}



static void voidItem() {
    int n;

    cout << "\n===============================================================================\n";
    cout << "                                   VOID ITEM                                     \n";
    cout << "===============================================================================\n\n";
    if (cartCount == 0) {
        cout << "Cart is empty. Nothing to void.\n";
        return;
    }

    viewCart();
    cout << "\nEnter item number to void (0 to cancel): ";
    n = readInt();

    if (n == 0) {
        return;
    }
    else if (n < 1 || n > cartCount) {
        cout << "Invalid item number.";
        return;
    }

    int i = n - 1;
    int voidQty = cart[i].quantity;

    if (cart[i].quantity > 1) {
        cout << "Enter quantity: ";
        voidQty = readInt();
        if (voidQty < 1 || voidQty > cart[i].quantity) {
            cout << "Invalid quantity.\n";
            return;
        }
    }

    products[cart[i].productIndex].stock += voidQty;
    cout << "Voided: " << voidQty << "x " << cart[i].name << '\n';
    if (voidQty == cart[i].quantity) {
        for (int j = i; j < cartCount - 1; j++) {
            cart[j] = cart[j + 1];
        }
        cartCount--;
    }
    else {
        cart[i].quantity -= voidQty;
    }
}

static void checkout() {
    int method;
    double paid;
    double change = 0.0;
    string methodName;

    cout << "\n=== CHECKOUT ===\n";
    if (cartCount == 0) {
        cout << "Cart is empty.\n";
        return;
    }
    double totalAmount = 0.0;
    for (int i = 0; i < cartCount; i++) {
        totalAmount += cart[i].price * cart[i].quantity;
    }

    viewCart();

    cout << "\n===============================================================================\n";
    cout << "                                  PAYMENT METHOD                                 \n";
    cout << "===============================================================================\n\n";
    cout << "1. Cash \n";
    cout << "2. Card \n";
    cout << "0. Cancel \n\n";
    cout << "Enter method: ";
    method = readInt();

    if (method == 0) {
        return;
    }
    else if (method == 1) {
        cout << "Enter cash amount: ";
        paid = readDouble();
        if (paid < totalAmount) {
            cout << "Not enough cash.\n";
            return;
        }
        else {
            methodName = "Cash";
            change = paid - totalAmount;
        }
    }
    else if (method == 2) {
        methodName = "Card";
        paid = totalAmount;

    }
    else {
        cout << "Invalid payment method.";
        return;
    }

    time_t now = time(0);
    char dateText[30];
    tm localTime = {};
    localTime = *localtime(&now);
    strftime(dateText, sizeof(dateText), "%Y-%m-%d %H:%M:%S", &localTime);

    cout << "\n===============================================================================\n";
    cout << "                             GOODBITES RECEIPT\n";
    cout << "===============================================================================\n";
    cout << "Date    : " << dateText << '\n';
    cout << "Cashier : " << cashierName << '\n';
    cout << "-------------------------------------------------------------------------------\n";

    for (int i = 0; i < cartCount; i++) {
        string itemName = cart[i].name;
        if (cart[i].flavor != "") {
            itemName += " (" + cart[i].flavor + ")";
        }
        cout << "[" << i + 1 << "] "
            << left << setw(45) << itemName
            << right << setw(5) << cart[i].quantity
            << setw(9) << "P" << cart[i].price
            << setw(6) << "P" << cart[i].price * cart[i].quantity << '\n';
        totalAmount += cart[i].price * cart[i].quantity;

    }

    cout << "-------------------------------------------------------------------------------\n";
    if (method == 1) {
        cout << "Payment: Cash\n";
    }
    else {
        cout << "Payment: Card\n";
    }
    cout << "Paid    : P" << paid << '\n';
    cout << "Change  : P" << change << '\n';
    cout << "===============================================================================\n";
    cout << "                           THANK YOU, COME AGAIN!\n";
    cout << "===============================================================================\n\n";

    cartCount = 0;
}

static void inventory() {
    int choice;
    int amount;
    int n;

    cout << "\n===============================================================================\n";
    cout << "                                   INVENTORY                                   \n";
    cout << "===============================================================================\n\n";
    for (int i = 0; i < productCount; i++) {
        cout << i + 1 << ". [" << products[i].code << "] "
            << left << setw(34) << products[i].name
            << "Stock: " << products[i].stock << '\n';
    }

    cout << "\nEnter product number: (0 to cancel)";
    n = readInt();

    if (n == 0) {
        return;
    }

    if (n < 1 || n > productCount) {
        cout << "Invalid product number.\n";
        return;
    }

    int i = n - 1;

    cout << "1. Add stock\n";
    cout << "2. Reduce stock\n";
    cout << "0. Cancel\n";
    cout << "\nEnter choice: ";
    choice = readInt();

    switch (choice) {
    case 1:
        cout << "Enter amount: ";
        amount = readInt();
        if (amount <= 0) {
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
        if (amount <= 0) {
            cout << "Amount must be more than 0.\n";
            return;
        }
        if (amount > products[i].stock) {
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

void displayMenu(double& totalAmount) {
    int choice;

    do {

        cout << "\n===============================================================================\n";
        cout << "                                    MAIN MENU                 \n";
        cout << "===============================================================================\n\n";
        cout << "[01] Products\n";
        cout << "[02] View Cart\n";
        cout << "[03] Void Item\n";
        cout << "[04] Checkout\n";
        cout << "[05] Inventory\n";
        cout << "[0]  Exit\n";
        cout << "\nSelect option: ";
        choice = readInt();

        switch (choice) {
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
