#include "MagicalCaster.h"

class Wizard : public virtual MagicalCaster {
 public:
  Wizard(string n, int h, int m, int l, int i)
      : MagicalCaster(n, h, m, l, i), GameCharacter(n, m, h, l) {}
  string getCharacterType() override { return "Wizard"; }
  ~Wizard() {}
};