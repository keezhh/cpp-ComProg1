#ifndef SALESSYSTEM_H
#define SALESSYSTEM_H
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
    int productIndex;
    std::string name;
    std::string flavor;
    int quantity;
    double price;
};

const int MAX_PRODUCTS = 20;
extern Product products[MAX_PRODUCTS];
extern int productCount;

const int MAX_CART = 50;
extern CartItem cart[MAX_CART];
extern int cartCount;


int readInt();
int getValidID();
int getValidPass();
bool checkCredential(int inputID, int inputPass);

void showProduct(double &totalAmount);
void displayMenu(double &totalAmount);

#endif
