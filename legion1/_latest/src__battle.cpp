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
  {
      if(unit->Id()=="soul")
    {
        army_.bless=true;
    }
      army_.add(unit);
      unit->Announce();
  }

  // 取某阵营里所有还活着的单位（不含自己也算，由调用方过滤）
  std::vector<class Unit*> AliveOf(bool hero_side) override
  {return army_.aliveof(hero_side);}

  // 让某个单位石化若干回合（石化期间不能行动，但仍会被攻击）
  void Petrify(const std::string& unit_id, int turns) override
  {
    army_.stone_unit[unit_id]=turns;
  }
};
// 在这里实现三关的主循环
void RunAllStages()
{
    {
        StageMark(1,"腐化前哨");
        Army army;
        Stage1(army);
        Battle battle(army);
        auto Heros=battle.AliveOf(true);
        auto Enemies=battle.AliveOf(false);
        int round=0;
        while(round<300)
        {
            ++round;
            Heros=battle.AliveOf(true);
            Enemies=battle.AliveOf(false);
            for(auto x:Heros)
            {
                x->OnTurn(battle);
            }
            
            Enemies=battle.AliveOf(false);
            if(Enemies.empty())
            {break;}
            for(auto x:Enemies)
            {
                x->OnTurn(battle);
            } 
            Heros=battle.AliveOf(true);       
            if(Heros.empty())
            {break;}           
        }
    if(Heros.empty())
    {return;}        
    }
    {
        StageMark(2,"深渊召唤");
        Army army;
        Stage2(army);
        Battle battle(army);
        auto Heros=battle.AliveOf(true);
        auto Enemies=battle.AliveOf(false);
        int round=0;
        while(round<300)
        {
            ++round;
            Heros=battle.AliveOf(true);
            Enemies=battle.AliveOf(false);
            for(auto x:Heros)
            {
                x->OnTurn(battle);
            }
            Enemies=battle.AliveOf(false);
            if(Enemies.empty())
            {break;}
            Enemies = battle.AliveOf(false);
            for(auto x:Enemies)
            {
                x->OnTurn(battle);
            } 
            Heros=battle.AliveOf(true);       
            if(Heros.empty())
            {break;}           
        }
    }
    
    {
        StageMark(3,"深渊巨龙");
        Army army;
        Stage3(army);
        Battle battle(army);
        auto Heros=battle.AliveOf(true);
        auto Enemies=battle.AliveOf(false);
        int round=0;
        while(round<300)
        {
            ++round;
            Heros=battle.AliveOf(true);
            Enemies=battle.AliveOf(false);
            //我方
            if(army.bless)
            {
                for(auto x:Heros)
                {
                    x->Heal(12);
                }
            }
            for(auto x:Heros)
            {
                if (army.stone_unit[x->Id()] > 0)
                {
                     army.stone_unit[x->Id()]--;
                     if(army.stone_unit[x->Id()] > 0)
                     {  
                       continue;
                     }   
                }
                if(x->Id()=="cleric")
                {
                    int skip=0;
                    for(auto y:Heros)
                    {
                        if (army.stone_unit[y->Id()] > 0)
                        {
                             army.stone_unit[y->Id()]=0;
                             skip=1;
                             break;
                        }                        
                    }
                    if(skip==1)
                    {
                        skip=0;
                    }
                    else
                    {
                         x->OnTurn(battle);   
                    }    
                }
                else
                {
                    x->OnTurn(battle);
                }
                
            }
            Enemies=battle.AliveOf(false);
            if(Enemies.empty())
            {break;}
            Enemies = battle.AliveOf(false);
            //敌方行动
            for(auto x:Enemies)
            {
                x->OnTurn(battle);
            } 
            Heros=battle.AliveOf(true);       
            if(Heros.empty())
            {break;}           
        }        
    }
std::cout << "WIN\n";
    
}
}  // namespace abyss
