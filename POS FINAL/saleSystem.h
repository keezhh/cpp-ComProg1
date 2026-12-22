#ifndef SALESYSTEM_H
#define SALESYSTEM_H
#include <string>


struct Product {
    std::string code;
    std::string name;
    double price;
    int stock;
    int category;      
    bool needsFlavor;
};
struct CartItem {
    int productIndex = 0;
    std::string name;
    std::string flavor;
    int quantity = 0;
    double price = 0.0;
};

const int MAX_PRODUCTS = 100;
extern Product products[MAX_PRODUCTS];
extern int productCount;

const int MAX_CART = 50;
extern CartItem cart[MAX_CART];
extern int cartCount;


int readInt();
std::string readString();
std::string getValidID();
int getValidPass();
bool checkCredential(std::string inputID, int inputPass);

double readDouble();

void showProduct(double &totalAmount);
void displayMenu(double &totalAmount);

#endif
