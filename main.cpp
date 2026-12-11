#include "player.h"
#include <iostream>

using namespace std;

void clearScreen();

int main() {
    clearScreen();

    return 0;
}

void clearScreen() { cout << "\033[2J\033[1;1H"; }