
#ifndef AIRPORT_H
#define AIRPORT_H

class Airport {
private:
    char dir[20];
    int houre;
    int minite;

public:
    void set();
    void get();
    int get_houre();
    int get_minite();
};

#endif

