#include "battle.h"
#include "report.h"
#include "unit.h"
#include "stages.h"
#include "army_manager.h"
namespace abyss {
class Battle :public BattleContext {
 private:
 Army& army_;
 public:
 Battle(Army& army):army_(army){};
  // 在敌方阵营加入一个单位（会立即输出 SPAWN）
  void SpawnEnemy(const std::string& id, const std::string& name,
                          int hp, int atk) override
  {}

  // 加入一个你已经构造好的敌方单位（用于需要特殊行为的召唤物）
  void SpawnEnemyUnit(std::shared_ptr<class Unit> unit) override
  {}

  // 取某阵营里所有还活着的单位（不含自己也算，由调用方过滤）
  std::vector<class Unit*> AliveOf(bool hero_side) override
  {return army_.aliveof(hero_side);}

  // 让某个单位石化若干回合（石化期间不能行动，但仍会被攻击）
  void Petrify(const std::string& unit_id, int turns) override
  {}
};
// 在这里实现三关的主循环
void RunAllStages()
{
    StageMark(1,"腐化前哨");
    Army army;
    Stage1(army);
    Battle battle(army);
    auto Heros=battle.AliveOf(true);
    auto Enemies=battle.AliveOf(false);
    Heros[0]->OnTurn(battle);
    Heros[1]->OnTurn(battle);
    Heros[2]->OnTurn(battle);
    Enemies[0]->OnTurn(battle);
    Enemies[1]->OnTurn(battle);
    Enemies[2]->OnTurn(battle);
    Enemies[3]->OnTurn(battle);
    Enemies[4]->OnTurn(battle);
    Heros[0]->OnTurn(battle);
    Heros[1]->OnTurn(battle);
    Heros[2]->OnTurn(battle);
    Enemies[0]->OnTurn(battle);
    Enemies[1]->OnTurn(battle);
    Enemies[2]->OnTurn(battle);
    Enemies[3]->OnTurn(battle);
    Enemies[4]->OnTurn(battle);
}
}  // namespace abyss
