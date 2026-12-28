// 我方三个单位的类声明
#ifndef ROBOT_H_
#define ROBOT_H_

#include "unit.h"

namespace abyss {

// 在这里声明你的三个我方单位类
    class Warrior : public Unit
    {
            public:
                Warrior();
                bool IsHero() const override;
                int TakeDamage(int damage) override;
                    int Power() const override{ return atk_; }
                    void OnTurn (BattleContext& ctx)override;
    };
    class Shield : public Unit
    {
        public :
            Shield();
            bool IsHero() const override;
            int TakeDamage(int damage) override;
                int Power() const override{ return atk_; }
                void OnTurn(BattleContext& ctx)override;                
    };
    class Cleric : public Unit
    {
        public :
            Cleric();
            bool IsHero() const override;
            int TakeDamage(int damage) override;
                int Power() const override{ return atk_; }
                void OnTurn(BattleContext& ctx)override;                
    };
    
}  // namespace abyss

#endif  // ROBOT_H_
