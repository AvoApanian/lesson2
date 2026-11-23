
#include <iostream>
#include "airoport.hpp"

using namespace std;

int Airport::get_houre() {
    return houre;
}

int Airport::get_minite() {
    return minite;
}

void Airport::set() {
    cout << "Enter the direction of flight - ";
    cin >> dir;

    cout << "Enter the time in hour - ";
    cin >> houre;

    cout << "Enter the time in minute - ";
    cin >> minite;
}

void Airport::get() {
    cout << dir << " flight is leaving at "
         << houre << ":" << minite << endl;
}

