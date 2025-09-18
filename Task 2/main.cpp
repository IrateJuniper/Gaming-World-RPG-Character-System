#include "BattleArena.h"
int main() {
  BattleArena Arena;
  GameCharacter* c1 = new PhysicalFighter("PhysicalFighter", 100, 10, 10, 10);
  GameCharacter* c2 = new Warrior("Warrior", 100, 10, 10, 10);
  GameCharacter* c3 = new Berserker("Berserker", 100, 10, 10, 10);
  GameCharacter* c4 = new MagicalCaster("MagicalCaster", 100, 10, 10, 10);
  GameCharacter* c5 = new Wizard("Wizard", 100, 10, 10, 10);
  GameCharacter* c6 = new Necromancer("Necromancer", 100, 10, 10, 10);
  GameCharacter* c7 = new Paladin("Paladin", 100, 10, 10, 10, 10);

  Arena.addCharacter(c1);
  Arena.addCharacter(c2);
  Arena.addCharacter(c3);
  Arena.addCharacter(c4);
  Arena.addCharacter(c5);
  Arena.addCharacter(c6);
  Arena.addCharacter(c7);

  Arena.startBattle();

  // Arena.~BattleArena(  );
}