#include "battle.h"
#include "unit.h"
#include "stages.h"
#include "army_manager.h"
namespace abyss {
class Battle :public BattleContext {
 public:


  // 在敌方阵营加入一个单位（会立即输出 SPAWN）
  void SpawnEnemy(const std::string& id, const std::string& name,
                          int hp, int atk) override
  {}

  // 加入一个你已经构造好的敌方单位（用于需要特殊行为的召唤物）
  void SpawnEnemyUnit(std::shared_ptr<class Unit> unit) override
  {}

  // 取某阵营里所有还活着的单位（不含自己也算，由调用方过滤）
  std::vector<class Unit*> AliveOf(bool hero_side) override
  {return {}; }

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
    bool finish = false;
    int guard=0;
    while(!finish&&guard<300)
    {
        ++guard;
        if((warrior->Alive()||shield->Alive()||cleric->Alive())&&(gob1->Alive()||
            gob2->Alive()||a1->Alive()||a2->Alive()||a3->Alive()))
        {
            //我方攻击
            for(std::shared_ptr<Unit> x:units)
            {
                 if(x->IsHero()==true&&x->Alive())
                 {
                     for(std::shared_ptr<Unit> y:units)
                      {
                          if(y->IsHero()==false&&y->Alive())
                          {
                              int dmg=y->TakeDamage(x->Atk());
                              Attack(x->id,y->id,dmg);
                              break;
                          }
                      }
                 }
                 //敌方攻击
                 if(x->IsHero()==false&&x->Alive())
                 {
                      for(std::shared_ptr<Unit> y:units)
                      {
                          if(y->IsHero()==true&&x->Alive()&&x->)
                          {
                              int dmg=y->TakeDamage(x->Atk());
                              Attack(y->id,x->id,dmg);
                              break;                              
                          }
                      } 
                 }
                    
            }
            
        }
        else
        {
            finish = true;
        }
        
            
    }
}
}  // namespace abyss
