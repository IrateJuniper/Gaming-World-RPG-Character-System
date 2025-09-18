#include "GameCharacter.h"
#ifndef MAGICALCASTER_H
#define MAGICALCASTER_H

class MagicalCaster : public virtual GameCharacter {
 protected:
  int intelligence;

 public:
  // MagicalCaster() : GameCharacter(), intelligence(0) {}
  MagicalCaster(string n, int h, int m, int l, int i)
      : GameCharacter(n, h, m, l), intelligence(i) {}
  void attack() override;
  void useSpecialAbility() override;
  void defend() override;
  string getCharacterType() override;
  ~MagicalCaster() {}
};
#endif