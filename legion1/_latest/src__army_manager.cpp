#include "army_manager.h"

namespace abyss {

// 在这里实现管理类
    void Army::add(std::shared_ptr<Unit> unit)
    {
        units.push_back(unit);
    }    
}  // namespace abyss
