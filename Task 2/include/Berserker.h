#include "Warrior.h"

class Berserker : public virtual Warrior {
 public:
  Berserker(string n, int h, int m, int l, int s)
      : Warrior(n, h, m, l, s), GameCharacter(n, h, m, l), PhysicalFighter(n, h, m, l, s) {}
  string getCharacterType() override { return "Berserker"; }
  ~Berserker() {}
};