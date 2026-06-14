#include "Dungeon.h"
#include "Item.h"

Dungeon::Dungeon(Item* reward) {
    this->reward = reward;
}

void Dungeon::addMonster(Monster monster) {
    monsters.push_back(monster);
}

Monster& Dungeon::getMonster(int index) {
    return monsters.at(index);
}

int Dungeon::getMonsterCount() {
    return monsters.size();
}

Item* Dungeon::getReward() {
    return reward;
}

Dungeon::~Dungeon() {
    delete reward;
}