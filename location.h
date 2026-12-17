#pragma once

#include <string>
#include <vector>

using namespace std;

class player;

class location {
  private:
    int id; // the ID of the room itself
    string name;
    string description;
    int leftID, frontID, rightID,
        backID;       //ID's of the rooms accessable from there
    bool hasMinigame; // checks if the room has a minigame
    vector<string> Items;

  public:
    location(int id = -1,
             string NAME = "",
             string DESC = "",
             int LID = -1,
             int FID = -1, // the _ID variables are for the left/front/right/back room ID's
             int RID = -1,
             int BID = -1,
             bool GAME = false,
             vector<string> ITEMS = {});
    void readDescription();
    int getNextLocation(char direction) const;
    int findItem(string item);
    void takeItem(string item, player &p);
    bool hasItem(string item);
};