#include <iostream>
#include "Inventory.hpp"

void restock(Inventory& item, int amount) {
    if (amount > 0) {
        item.quantity += amount;
    }
}

int main() {
    Inventory keyboard("Mechanical Keyboard", 15, 89.99);

    keyboard.sell(3);

    restock(keyboard, 20);

    return 0;
}
