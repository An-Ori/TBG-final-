#include "player.h"
#include <iostream>
#include <string>
#include <vector>

using namespace std;

void player::printStats() {
    cout << "Health: " << getHealth() << endl;
    cout << "Inventory:" << endl;
    for (int i = 0; i < inventory.size(); ++i) {
        cout << "   " << inventory.at(i) << endl;
    }
}
void player::addScore(int x) {
    score += x;
}

void player::changeHealth(int x) {
    health += x;
}

void player::addItem(string item) {
    inventory.push_back(item);
}

int player::getHealth() {
    return health;
}

int player::getScore() {
    return score;
}