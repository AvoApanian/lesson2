#include "Personnage.hpp"
#include <iostream>

Personnage::Personnage(int hp, int defense) {
    this->hp = hp;
    this->defense = defense;
}

void Personnage::attaquer(int degats) {
    std::cout << "Degats infliges : " << degats << std::endl;
}

void Personnage::attaquer(int degats, int multiplicateur) {
    std::cout << "Degats infliges : " << degats * multiplicateur << std::endl;
}

void Personnage::defendre(int degats) {
    int degatsRecus = degats - defense;

    if (degatsRecus < 0)
        degatsRecus = 0;

    hp -= degatsRecus;

    std::cout << "HP restants : " << hp << std::endl;
}

void Personnage::defendre(int degats, int bonus) {
    int degatsRecus = degats - defense - bonus;

    if (degatsRecus < 0)
        degatsRecus = 0;

    hp -= degatsRecus;

    std::cout << "HP restants : " << hp << std::endl;
}
