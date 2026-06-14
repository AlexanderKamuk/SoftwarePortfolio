#ifndef DUNGEON_H
#define DUNGEON_H

#include <vector>
#include "Monster.h"

class Item;

class Dungeon
{
private:
    std::vector<Monster> monsters;
    Item* reward;

public:
    Dungeon(Item* reward);

    void addMonster(Monster monster);

    Monster& getMonster(int index);

    int getMonsterCount();

    Item* getReward();

    ~Dungeon();
};

#endif