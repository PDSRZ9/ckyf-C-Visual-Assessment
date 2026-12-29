#include "enemy.h"
#include "report.h"
namespace abyss {

// 在这里实现所有敌人类型
//哥布林

    Goblin::Goblin(std::string id):Unit(id,"哥布林",55,16)
    {}
    
    int Goblin::TakeDamage(int damage){
    const int actual = std::min(damage, hp_);
    hp_ -= actual;
    return actual;
    }
    
    void Goblin::OnTurn (BattleContext& ctx){
        auto target=ctx.AliveOf(true);
        if (target.empty())
        {
            return;
        }
        Unit* Target=nullptr;
        for(auto x:target)
        {
            if(x->Id()=="shield")
            {Target=x;}
            
        }
        if(Target==nullptr)
        {
            int dmg = target[0]->TakeDamage(Power());
            Attack(Id(), target[0]->Id(),dmg);
            if(target[0]->Hp()==0)
            {
                Die(target[0]->Id());
            }          
        }
        else
        {
            int dmg = Target->TakeDamage(Power());
            Attack(Id(), Target->Id(),dmg);
            if(Target->Hp()==0)
            {
                Die(Target->Id());
            }            
        }

    }
    
    bool Goblin::IsHero() const
    {
        return false;
    }
//骷髅
    Xiaobai::Xiaobai(std::string id):Unit(id,"骷髅弓箭手",40,12)
    {}
    int Xiaobai::TakeDamage(int damage){
    const int actual = std::min(damage, hp_);
    hp_ -= actual;
    return actual;
    }
    
    void Xiaobai::OnTurn (BattleContext& ctx){
        auto target=ctx.AliveOf(true);
        if (target.empty())
        {
            return;
        }
        Unit* Target=nullptr;
        for(auto x:target)
        {
            if(x->Id()=="shield")
            {Target=x;}
            
        }
        if(Target==nullptr)
        {
            int dmg = target[0]->TakeDamage(Power());
            Attack(Id(), target[0]->Id(),dmg);
            if(target[0]->Hp()==0)
            {
                Die(target[0]->Id());
            }          
        }
        else
        {
            int dmg = Target->TakeDamage(Power());
            Attack(Id(), Target->Id(),dmg);
            if(Target->Hp()==0)
            {
                Die(Target->Id());
            }            
        }
    }
    bool Xiaobai::IsHero() const{
           return false;
    }
}  // namespace abyss
