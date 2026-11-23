
#include <iostream>
#include "airoport.hpp"

void check(int h, int m, int index, Airport* flights) {
    if (flights[index].get_houre() == h &&
        flights[index].get_minite() == m) {

        std::cout << "Match at index " << index << ": ";
        flights[index].get();
    }
}

int main() {
    int N = 3;

    Airport* flights = new Airport[N];

    for (int i = 0; i < N; i++) {
        flights[i].set();
    }

    for (int i = 0; i < N; i++) {
        flights[i].get();
    }

    int h, m;

    for (;;) {
        std::cout << "Enter the time in hour - ";
        std::cin >> h;

        std::cout << "Enter the time in minute - ";
        std::cin >> m;

        for (int i = 0; i < N; i++) {
            check(h, m, i, flights);
        }
    }

    delete[] flights;

    return 0;
}

