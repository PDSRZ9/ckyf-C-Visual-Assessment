// 三关的敌人配置
//
// 每一关的敌人名单与数值见左侧任务简报的「关卡设计表」。
// 你要自己设计一种数据结构，把三关的配置表达出来。
#include "stages.h"
#include "robot.h"
#include "enemy.h"
namespace abyss {

// 在这里定义三关的配置
//第一关
void Stage1(Army& army )
{
    
    auto warrior=std::make_shared<Warrior>();
    army.add(warrior);
    warrior->Announce();
    auto shield=std::make_shared<Shield>();
    army.add(shield);
    shield->Announce();
    auto cleric=std::make_shared<Cleric>();
    army.add(cleric);
    cleric->Announce();
    //哥布林
    auto gob1=std::make_shared<Goblin>("gob1");
    army.add(gob1);
    gob1->Announce();
    auto gob2=std::make_shared<Goblin>("gob2");
    army.add(gob2);
    gob2->Announce();
    //小白
    auto a1=std::make_shared<Xiaobai>("a1");
    army.add(a1);
    a1->Announce();
    
    auto a2=std::make_shared<Xiaobai>("a2");
    army.add(a2);
    a2->Announce(); 
       
    auto a3=std::make_shared<Xiaobai>("a3");
    army.add(a3);
    a3->Announce();            
}
void Stage2(Army& army )
{
    auto warrior=std::make_shared<Warrior>();
    army.add(warrior);
    warrior->Announce();
    auto shield=std::make_shared<Shield>();
    army.add(shield);
    shield->Announce();
    auto cleric=std::make_shared<Cleric>();
    army.add(cleric);
    cleric->Announce();
    auto mage=std::make_shared<Mage>("mage");
    army.add(mage);
    mage->Announce();
    auto sg1=std::make_shared<Sg>("sg1");
    army.add(sg1);
    sg1->Announce(); 
    auto sg2=std::make_shared<Sg>("sg2");
    army.add(sg2);
    sg2->Announce();      
}
void Stage3(Army& army )
{
    auto warrior=std::make_shared<Warrior>();
    army.add(warrior);
    warrior->Announce();
    auto shield=std::make_shared<Shield>();
    army.add(shield);
    shield->Announce();
    auto cleric=std::make_shared<Cleric>();
    army.add(cleric);
    cleric->Announce();
    auto dragon=std::make_shared<Dragon>();
    army.add(dragon);
    dragon->Announce();          
}
}  // namespace abyss
