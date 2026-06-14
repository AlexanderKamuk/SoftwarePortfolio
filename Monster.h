#ifndef MONSTER_H
#define MONSTER_H
#include <string> 

class Monster
{
private:
    std::string name;
    int hp;
    int strength;

public:
    Monster(std::string name, int hp, int strength);

    int getHp();
    int getStrength();
    std::string getName();

    void takeDamage(int damage);
    bool isAlive();
};

#endif