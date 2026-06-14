#ifndef CHARACTER_H
#define CHARACTER_H
#include <string>
#include <vector>
#include "Monster.h"

class Item;

class Character {
private:
    std::string name;
    std::vector<Monster> monsters; 
    std::vector<Item*> inventory;
public:
    Character(std::string name);

    void addMonster(Monster monster);
    bool hasMonstersLeft();
    std::string getName();
    int getMonsterCount();
    Monster& getMonster(int index);
    int getFirstAliveMonster();

    void replaceMonster(int index, Monster monster);

    void addItem(Item* item);

    std::vector<Item*>& getInventory();

    ~Character();

};
#endif