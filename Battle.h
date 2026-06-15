#ifndef BATTLE_H
#define BATTLE_H    
#include "Monster.h"

class Battle {
public:
    bool fight(Monster& playerMonster, Monster& enemyMonster);
};


#endif