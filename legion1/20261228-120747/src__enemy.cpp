#include "enemy.h"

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
    }
    
    bool Goblin::IsHero() const
    {
        return false;
    }
//骷髅
    Xiaobai::Xiaobai(std::string id):Unit(id,"骷髅弓箭手",55,16)
    {}
    int Xiaobai::TakeDamage(int damage){
    const int actual = std::min(damage, hp_);
    hp_ -= actual;
    return actual;
    }
    
    void Xiaobai::OnTurn (BattleContext& ctx){
    }
    bool Xiaobai::IsHero() const{
           return false;
    }
}  // namespace abyss
