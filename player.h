#pragma once

#include <string>
#include <vector>

using namespace std;

class player {
  private:
    int health = 20;
    int score = 0;
    vector<string> inventory;

  public:
    void printStats();
    void addScore(int x);
    void changeHealth(int x);
    void addItem(string item);
    int getHealth();
    int getScore();
};