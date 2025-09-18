#include "Paladin.h"
#include "Berserker.h"
#include "Necromancer.h"
class BattleArena {
 private:
  vector<GameCharacter*> characters;

 public:
  void addCharacter(GameCharacter* character);
  void startBattle();
  void healAll();
  ~BattleArena() {};
};