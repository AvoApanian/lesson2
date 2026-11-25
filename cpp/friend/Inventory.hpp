#ifndef INVENTORY_HPP
#define INVENTORY_HPP

#include <string>

class Inventory {
private:
    std::string productName;
    int quantity;
    double price;

public:
    Inventory(std::string name, int quantity, double price);

    void sell(int amount);
    friend void restock(Inventory& item, int amount);
};

#endif
