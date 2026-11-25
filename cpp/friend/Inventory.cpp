#include "Inventory.hpp"

Inventory::Inventory(std::string name, int quantity, double price) {
    productName = name;
    this->quantity = quantity;
    this->price = price;
}

void Inventory::sell(int amount) {
    if (amount > 0 && amount <= quantity) {
        quantity -= amount;
    }
}
