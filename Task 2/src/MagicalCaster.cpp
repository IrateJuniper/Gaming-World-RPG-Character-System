#include "MagicalCaster.h"

void MagicalCaster::attack() {
  cout << name << " performs an physical attack with damage " << intelligence << endl;
}
void MagicalCaster::useSpecialAbility() {
  if (!mana) return;
  mana--;
  cout << name << " performs an special physical attack with damage " << intelligence * level
       << endl;
}
void MagicalCaster::defend() {
  cout << name << " healed " << endl;
  health += 50;
}
string MagicalCaster::getCharacterType() { return "Magical Caster"; }