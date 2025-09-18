#include "BattleArena.h"

void BattleArena::addCharacter(GameCharacter* character) { characters.push_back(character); }

void BattleArena::startBattle() {
  for (auto i : characters) i->attack(), i->useSpecialAbility();
}

void BattleArena::healAll() {
  for (auto i : characters) i->defend();
}