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
//深渊法师
    Mage::Mage(std::string id):Unit(id,"深渊法师",130,15){}
    int Mage::TakeDamage(int damage){
    const int actual = std::min(damage, hp_);
    hp_ -= actual;
    return actual;
    }
    

    void Mage::OnTurn (BattleContext& ctx){
        round++;
        auto atk_target=ctx.AliveOf(true);
        auto heal_target=ctx.AliveOf(true);
        //召唤
             if(round%3==0&&heal_target.size()<5)
            {
               auto summon=std::make_shared<Summon>("skel"+std::to_string(i));
                i++;
                ctx.SpawnEnemyUnit(summon);
             
            }
            
            //攻击
            if (atk_target.empty())
            {
                return;
            }
            
            Unit* atk_Target=nullptr;
            for(auto x:atk_target)
            {
                if(x->Id()=="shield")
                {atk_Target=x;}
                
            }
            if(atk_Target==nullptr)
            {
                int dmg = atk_target[0]->TakeDamage(Power());
                Attack(Id(), atk_target[0]->Id(),dmg);
                if(atk_target[0]->Hp()==0)
                {
                    Die(atk_target[0]->Id());
                }          
            }
            else
            {
                int dmg = atk_Target->TakeDamage(Power());
                Attack(Id(), atk_Target->Id(),dmg);
                if(atk_Target->Hp()==0)
                {
                    Die(atk_Target->Id());
                }            
            }
            
    

             
            //治疗
            if (heal_target.empty())
            {
                return;
            }
            int hp_min=999;
            Unit* heal_Target = nullptr;
            for(auto x:heal_target)
            {
                if(x->Id()=="mage")
                {continue;}
                if(hp_min>x->Hp())
                {
                    hp_min = x->Hp();
                    heal_Target = x;
                }
            }
            if(heal_Target == nullptr)
            {
                 return;
            }
            else
            {
                heal_Target->Heal(14);
            }        
        
 
           

    }
    
    bool Mage::IsHero() const
    {
        return false;
    } 
    
//召唤物
    Summon::Summon(std::string id):Unit(id,"召唤骷髅",35,11)
    {}
    
    int Summon::TakeDamage(int damage){
    const int actual = std::min(damage, hp_);
    hp_ -= actual;
    return actual;
    }
    
    void Summon::OnTurn (BattleContext& ctx){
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
    
    bool Summon::IsHero() const
    {
        return false;
    } 
//骨甲卫士
      Sg::Sg(std::string id):Unit(id,"骨甲卫士",75,18)
    {}
    
    int Sg::TakeDamage(int damage){
    damage =damage * 0.7;
    const int actual = std::min(damage, hp_);
    hp_ -= actual;
    return actual;
    }
    
    void Sg::OnTurn (BattleContext& ctx){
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
    
    bool Sg::IsHero() const
    {
        return false;
    }
//深渊巨龙
    Dragon::Dragon():Unit("dragon","深渊巨龙",360,32)
    {}
    
    int Dragon::TakeDamage(int damage){
    if(pattern==1)
    {damage=damage*0.5;}
    if(pattern==3)
    {damage=damage*0.9;}
    const int actual = std::min(damage, hp_);
    hp_ -= actual;
    return actual;
    }
    
    void Dragon::OnTurn (BattleContext& ctx){
        auto target=ctx.AliveOf(true);
        if (target.empty())
        {
            return;
        }
        round++;

        //攻击
        if(Hp()>90&&attk==1)
        {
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
        else
        {
            if(attk==1)
            {
                attk=0;
                Heal(MaxHp());
                auto soul=std::make_shared<Soul>();
                ctx.SpawnEnemyUnit(soul);
            }    
        }


        //切换形态
        if(round%4==0)
        {
            int hp_max=0;
             Unit* stone_target=nullptr;
            for(auto x:target)
            {
                if(hp_max<x->Hp())
                {
                    hp_max=x->Hp();    
                    stone_target=x;
                }    
            }
            if(stone_target!=nullptr)
            {
                ctx.Petrify(stone_target->Id(),2);
            }            
            pattern++;
            if(pattern==4)
            {
                pattern=1;
            }    
        }
    }
    
    int Dragon::Power() const 
    {
        if(pattern==1)
        {return atk_*0.7;}
         if(pattern==2)
        {return atk_*1.5;} 
         if(pattern==3)
        {return atk_;}        
    }
     
    bool Dragon::IsHero() const
    {
        return false;
    }
//龙灵
 Soul::Soul():Unit("soul","龙灵",90,28)
 {}
    int Soul::TakeDamage(int damage){
        damage=damage*0.7;
    const int actual = std::min(damage, hp_);
    hp_ -= actual;
    return actual;
    }
    
    void Soul::OnTurn (BattleContext& ctx){
        auto target=ctx.AliveOf(true);
        if (target.empty())
        {
            return;
        }
        //祝福
        for(auto x:target)
        {
            x->Heal(20);
        }        
        //诅咒
        for(auto x:target)
        {
            int dmg = x->TakeDamage(20);
            Attack(Id(), x->Id(),dmg);
            if(x->Hp()==0)
            {
                Die(x->Id());
            }     
        }
        //攻击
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
    
    bool Soul::IsHero() const
    {
        return false;
    }
}  // namespace abyss
