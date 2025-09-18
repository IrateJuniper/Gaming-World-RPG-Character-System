#include "bits/stdc++.h"
using namespace std;
#ifndef GAMECHARACTER_H
#define GAMECHARACTER_H
class GameCharacter {
 protected:
  string name;
  int health, mana, level;

 public:
  // GameCharacter() : name(""), health(0), mana(0), level(0) {}
  GameCharacter(string n, int h, int m, int l) : name(n), health(h), mana(m), level(l) {}

  virtual void attack() = 0;
  virtual void defend() = 0;
  virtual void useSpecialAbility() = 0;
  virtual string getCharacterType() = 0;

  virtual void displayStats();
  ~GameCharacter() {}
};
#endif