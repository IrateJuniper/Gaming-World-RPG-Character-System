#include "Paladin.h"

void Paladin::attack() {
  cout << name << " performs an physical attack with damage " << (strength + intelligence) << endl;
}
void Paladin::useSpecialAbility() {
  if (mana < 2) return;
  mana -= 2;
  cout << name << " performs an special physical attack with damage "
       << (strength + intelligence) * level << endl;
}
void Paladin::defend() {
  cout << name << " healed " << endl;
  health += 50;
}
string Paladin::getCharacterType() { return "Paladin"; }