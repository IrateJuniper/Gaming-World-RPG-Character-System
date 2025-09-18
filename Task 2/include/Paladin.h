#include "PhysicalFighter.h"
#include "MagicalCaster.h"

class Paladin : public PhysicalFighter, public MagicalCaster {
 public:
  Paladin(string n, int h, int m, int l, int s, int i)
      : GameCharacter(n, h, m, l), MagicalCaster(n, h, m, l, i), PhysicalFighter(n, h, m, l, s) {}
  void attack() override;
  void useSpecialAbility() override;
  void defend() override;
  string getCharacterType() override;
  ~Paladin() {}
};