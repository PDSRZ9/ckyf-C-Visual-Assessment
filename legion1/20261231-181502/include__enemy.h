// 所有敌方单位的类声明
#ifndef ENEMY_H_
#define ENEMY_H_

#include "unit.h"

namespace abyss {

// 在这里声明你的敌人类型
class Goblin :public Unit
{
    public:
    Goblin(std::string id);
     bool IsHero() const override;
     int TakeDamage(int damage) override;
     int Power() const override{ return atk_; }
     void OnTurn (BattleContext& ctx)override;
};
class Xiaobai :public Unit
{
    public:
    Xiaobai(std::string id);
     bool IsHero() const override;
     int TakeDamage(int damage) override;
     int Power() const override{ return atk_; }
     void OnTurn (BattleContext& ctx)override;
};
//深渊法师
class Mage :public Unit
{
    public:
    Mage(std::string id);
     bool IsHero() const override;
     int TakeDamage(int damage) override;
     int Power() const override{ return atk_; }
     void OnTurn (BattleContext& ctx)override;
     int round=0;
     int i=1;
};
//召唤物
class Summon :public Unit
{
    public:
    Summon(std::string id);
     bool IsHero() const override;
     int TakeDamage(int damage) override;
     int Power() const override{ return atk_; }
     void OnTurn (BattleContext& ctx)override;
     int i=1;
};
//骨甲卫士
class Sg :public Unit
{
    public:
    Sg(std::string id);
     bool IsHero() const override; 
     int TakeDamage(int damage) override;
     int Power() const override{ return atk_; }
     void OnTurn (BattleContext& ctx)override;
};
//深渊巨龙
class Dragon :public Unit
{
    public:
    Dragon();
     bool IsHero() const override;
     int TakeDamage(int damage) override;
     int Power() const override;
     void OnTurn (BattleContext& ctx)override;
     int round=0;
     int pattern=1;
     int attk=1;
};
//龙灵
class Soul :public Unit
{
    public:
    Soul();
     bool IsHero() const override;
     int TakeDamage(int damage) override;
     int Power() const override{ return atk_; }
     void OnTurn (BattleContext& ctx)override;
};
}  // namespace abyss

#endif  // ENEMY_H_
