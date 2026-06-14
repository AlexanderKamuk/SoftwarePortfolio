#include "Character.h"
#include "Item.h"

Character::Character(std::string name) {
    this->name = name;
}

void Character::addMonster(Monster monster) {
    if(monsters.size() < 4) {
        monsters.push_back(monster);
    }
}

bool Character::hasMonstersLeft() {
    for(Monster monster : monsters) {
        if(monster.isAlive()) {
            return true;
        }
    }
    return false;
    
}

std::string Character::getName() {
    return name;
}

int Character::getMonsterCount() {
    return monsters.size();
}

Monster& Character::getMonster(int index) {
    return monsters.at(index);
}

int Character::getFirstAliveMonster() {
    for(int i = 0; i < monsters.size(); ++i) {
        if(monsters[i].isAlive()) {
            return i;
        }
    }
    return -1;
}

void Character::replaceMonster(int index, Monster monster) {
    monsters.at(index) = monster;
}

void Character::addItem(Item* item) {
    inventory.push_back(item);
}

std::vector<Item*>& Character::getInventory() {
    return inventory;
}

Character::~Character() {
    for(auto item : inventory)
    {
        delete item;
    }
}