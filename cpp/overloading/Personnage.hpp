#ifndef PERSONNAGE_HPP
#define PERSONNAGE_HPP

class Personnage {
private:
    int hp;
    int defense;

public:
    Personnage(int hp, int defense);

    void attaquer(int degats);
    void attaquer(int degats, int multiplicateur);

    void defendre(int degats);
    void defendre(int degats, int bonus);
};

#endif
