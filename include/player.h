#pragma once
#include <iostream>
using namespace std;

class Player {
private:
    string name;
    int health;

public:
    Player(string n, int h) : name(n), health(h) {}

    void showStatus() {
        cout << name << " has " << health << " HP." << endl;
    }
};
