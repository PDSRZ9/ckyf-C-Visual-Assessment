// 军队管理类：所有单位的增删查改
#ifndef ARMY_MANAGER_H_
#define ARMY_MANAGER_H_

#include <memory>
#include <string>
#include <vector>
#include <map>
#include "unit.h"

namespace abyss {

// 在这里声明你的管理类
class Army
{
    //增加
    std::vector<std::shared_ptr<Unit>> units;
    public:
    void add(std::shared_ptr<Unit> unit);
    //查
    std::vector<Unit* >aliveof(bool hero_side);
    //石化
    std::map<std::string,int> stone_unit; 
    //祝福
     bool bless=false;
};
}  // namespace abyss

#endif  // ARMY_MANAGER_H_
