#include "art.h"
#include "location.h"
#include "minigames.h"
#include "player.h"
#include <iostream>

using namespace std;

void clearScreen(); // taken from Gemini with the prompt: "how can i clear the terminal through the code?" 12/14/2026

int main() {
    srand(time(0));
    clearScreen();

    return 0;
}

void clearScreen() {
    cout << "\033[2J\033[1;1H";
}