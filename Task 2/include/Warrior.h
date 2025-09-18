#include "PhysicalFighter.h"

class Warrior : public virtual PhysicalFighter {
 public:
  Warrior(string n, int h, int m, int l, int s)
      : PhysicalFighter(n, h, m, l, s), GameCharacter(n, h, m, l) {}
  string getCharacterType() override { return "Warrior"; }
  ~Warrior() {}
};