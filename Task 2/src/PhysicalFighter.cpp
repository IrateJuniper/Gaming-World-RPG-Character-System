#include "PhysicalFighter.h"

void PhysicalFighter::attack() {
  cout << name << " performs an physical attack with damage " << strength << endl;
}
void PhysicalFighter::useSpecialAbility() {
  if (!mana) return;
  mana--;
  cout << name << " performs an special physical attack with damage " << strength * level << endl;
}
void PhysicalFighter::defend() {
  cout << name << " healed " << endl;
  health += 50;
}
string PhysicalFighter::getCharacterType() { return "Physical Fighter"; }