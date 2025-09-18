#include "Wizard.h"

class Necromancer : public virtual Wizard {
 public:
  Necromancer(string n, int h, int m, int l, int i)
      : Wizard(n, h, m, l, i), GameCharacter(n, h, m, l), MagicalCaster(n, h, m, l, i) {}
  string getCharacterType() override { return "Necromancer"; }
  ~Necromancer() {}
};