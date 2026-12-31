#include "army_manager.h"

namespace abyss {

// 在这里实现管理类
    //增加
    void Army::add(std::shared_ptr<Unit> unit)
    {
        units.push_back(unit);
    }
    //查
    std::vector<Unit*> Army::aliveof(bool hero_side)
    {
        std::vector<Unit*> result;
        for(auto&p:units)
        {
            if(p->Alive()&&p->IsHero()==hero_side)
            {
                result.push_back(p.get());
            }    
        }
        return result;
    }
    

}  // namespace abyss
