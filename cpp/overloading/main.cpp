#include "Personnage.hpp"

int main() {
    Personnage guerrier(100, 15);

    guerrier.attaquer(20);
    guerrier.attaquer(20, 2);

    guerrier.defendre(30);
    guerrier.defendre(30, 10);

    return 0;
}
