#include "robot.h"
#include "report.h"
namespace abyss {

// 在这里实现三个我方单位
//战士
    bool Warrior::IsHero() const
    {
        return true;
    }
    Warrior::Warrior():Unit("warrior","卡尔文",150,24)
    {        
    }
    int Warrior::TakeDamage(int damage) {
    damage=std::max(damage-2,0);
    const int actual = std::min(damage, hp_);
    hp_ -= actual;
    return actual;
    }
    void Warrior::OnTurn(BattleContext& ctx){
        auto target=ctx.AliveOf(false);
        if (target.empty())
        {
            return;
        }
        Unit* atk_target=nullptr;
        for(auto x:target)
        {
             if(x->Id()=="soul")
             {
                 atk_target=x;
             }
        }
        if(atk_target!=nullptr)
        {
            int dmg = atk_target->TakeDamage(Power());
            Attack(Id(), atk_target->Id(),dmg);            
        
            if(atk_target->Hp()==0)
            {
                Die(atk_target->Id());
            }                    
        }
        else
        {
            int dmg = target[0]->TakeDamage(Power());
            Attack(Id(), target[0]->Id(),dmg);            
        
            if(target[0]->Hp()==0)
            {
                Die(target[0]->Id());
            }            
        }
    
    }
  
    
//盾构  
    Shield::Shield():Unit("shield","布莱恩",180,11)
    {
    }
    bool Shield::IsHero() const
    {
        return true;
    }
    int Shield::TakeDamage(int damage) {
    damage=std::max(damage-4,0);
    const int actual = std::min(damage, hp_);
    hp_ -= actual;
    return actual;
    }
    void Shield::OnTurn(BattleContext& ctx){
        auto target=ctx.AliveOf(false);
        if (target.empty())
        {
            return;
        }
        Unit* atk_target=nullptr;
        for(auto x:target)
        {
             if(x->Id()=="soul")
             {
                 atk_target=x;
             }
        }
        if(atk_target!=nullptr)
        {
            int dmg = atk_target->TakeDamage(Power());
            Attack(Id(), atk_target->Id(),dmg);            
        
            if(atk_target->Hp()==0)
            {
                Die(atk_target->Id());
            }                    
        }
        else
        {
            int dmg = target[0]->TakeDamage(Power());
            Attack(Id(), target[0]->Id(),dmg);            
        
            if(target[0]->Hp()==0)
            {
                Die(target[0]->Id());
            }            
        }      
            
    }    
//奶妈
    Cleric::Cleric():Unit("cleric","艾琳",130,4)
    {
    }
    bool Cleric::IsHero() const
    {
        return true;
    }   
    int Cleric::TakeDamage(int damage) {
    const int actual = std::min(damage, hp_);
    hp_ -= actual;
    return actual; 
    }
void Cleric::OnTurn(BattleContext& ctx){
    auto target=ctx.AliveOf(true);
    if (target.empty())
    {
        return;
    }

    int hp_lose=0;
    Unit* healTarget = nullptr;
    for(auto x:target)
    {
        if(x->Id()=="cleric")
        {
            continue;
        }
        if(hp_lose < x->MaxHp() - x->Hp())
        {
            hp_lose = x->MaxHp() - x->Hp();
            healTarget = x;
        }
    }
    if(healTarget == nullptr)
    {
         return;
    }
    else
    {
        healTarget->Heal(15);
    }
}      
}  // namespace abyss
