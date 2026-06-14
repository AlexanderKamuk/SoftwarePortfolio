#include "Monster.h"
#include "StatusEffect.h"
#include "Item.h"

Monster::Monster(std::string name, int hp, int strength) {
    this->name = name;
    this->hp = hp;
    this->strength = strength;
}

int Monster::getHp() {
    return hp;
}

int Monster::getStrength() {
    return strength;
}

std::string Monster::getName() {
    return name;
}

void Monster::takeDamage(int damage) {
    hp -= damage;

    if(hp < 0) {
        hp = 0;
    }
}

bool Monster::isAlive() {
    return hp > 0;
}

void Monster::addItem(Item* item)
{
    items.push_back(item);
}

void Monster::addStatus(StatusEffect* status)
{
    statuses.push_back(status);
}

std::vector<Item*>& Monster::getItems()
{
    return items;
}

std::vector<StatusEffect*>& Monster::getStatuses()
{
    return statuses;
}

void Monster::processStatuses() {
    auto it = statuses.begin();

    while(it != statuses.end()) {
        (*it)->onTurn(*this);
        (*it)->reduceDuration();

        if((*it)->isExpired()) {
            delete *it;
            it = statuses.erase(it);
        }
        else {
            ++it;
        }
    }
}

Monster::~Monster()
{
    for (auto item : items)
    {
        delete item;
    }
    items.clear();

    for (auto status : statuses)
    {
        delete status;
    }
    statuses.clear();
}