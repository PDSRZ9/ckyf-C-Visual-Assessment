#include "robot.h"

namespace abyss {

// 在这里实现三个我方单位
    bool Warrior::IsHero() const
    {
        return true；
    }
    Warrior::Warrior():Unit("warrior","卡尔文",150,24)
    {        
    }
    
    Shield::Shield():Unit("shield","布莱恩",180,11)
    {
    }
    bool Shield::IsHero() const
    {
        return true；
    }   
    
}  // namespace abyss
