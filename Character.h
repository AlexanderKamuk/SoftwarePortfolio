#ifndef MONSTER_H
#define MONSTER_H
#include <string>
#include <vector>
#include "Monster.h"

class Character {
private:
    std::string name;
    std::vector<Monster> monsters; 

public:
    Character(std::string name);

    void addMonster(Monster monster);
    bool hasMonstersLeft();

};
#endif