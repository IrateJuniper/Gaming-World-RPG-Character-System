#include "GameCharacter.h"

void GameCharacter::displayStats() {
  cout << "Character: " << name << endl
       << "Level: " << level << endl
       << "health: " << health << endl;
}