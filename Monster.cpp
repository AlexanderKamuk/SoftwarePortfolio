#include "Monster.h"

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
}

bool Monster::isAlive() {
    return hp > 0;
}