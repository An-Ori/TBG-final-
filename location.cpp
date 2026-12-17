#include "location.h"
#include "player.h"

#include <iostream>
#include <string>
#include <vector>

using namespace std;

location::location(int id,
                   string NAME,
                   string DESC,
                   int LID,
                   int FID,
                   int RID,
                   int BID,
                   bool GAME,
                   vector<string> ITEMS) {
    this->id = id;
    name = NAME;
    description = DESC;
    leftID = LID;
    frontID = FID;
    rightID = RID;
    backID = BID;
    hasMinigame = GAME;
    Items = ITEMS;
}

void location::readDescription() {
    cout << description << endl;
}

int location::getNextLocation(char direction) const {
    if (direction == 'L') {
        return leftID;
    } else if (direction == 'F') {
        return frontID;
    } else if (direction == 'R') {
        return rightID;
    } else if (direction == 'B') {
        return backID;
    }
    return -1;
}

int location::findItem(string item) {
    int i;
    for (i = 0; i < Items.size(); ++i) {
        if (Items.at(i) == item) {
            return i;
        }
    }
    return -1;
}

void location::takeItem(string item, player &p) {
    vector<string> negative = {"Take what?", "...", "What is that?", "Where is it?"};
    if (!hasItem(item)) {
        cout << negative.at(rand() % negative.size()) << endl;
        return;
    }
    int index = findItem(item);
    p.addItem(Items.at(index));
    Items.erase(Items.begin() + index);
    vector<string> positive = {"Done!", "done", "...done", "yeah sure", "whatever", "Yeah, sure"};
    cout << positive.at(rand() % positive.size()) << endl;
}

bool location::hasItem(string item) {
    for (int i = 0; i < Items.size(); ++i) {
        if (Items.at(i) == item) {
            return true;
        }
    }
    return false;
}