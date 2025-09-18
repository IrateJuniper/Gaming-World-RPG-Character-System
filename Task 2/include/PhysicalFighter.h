#include "GameCharacter.h"
#ifndef PHYSICALFIGHTER_H
#define PHYSICALFIGHTER_H
class PhysicalFighter : public virtual GameCharacter {
 protected:
  int strength;

 public:
  // PhysicalFighter() : GameCharacter(), strength(0) {}

  PhysicalFighter(string n, int h, int m, int l, int s) : GameCharacter(n, h, m, l), strength(s) {}
  void attack() override;
  void useSpecialAbility() override;
  void defend() override;
  string getCharacterType() override;
  ~PhysicalFighter() {}
};
#endif