#ifndef MONSTER_H
#define MONSTER_H
#include <string> 
#include <vector>
#include <string>

class Item;
class StatusEffect;

class Monster
{
private:
    std::string name;
    int hp;
    int strength;
    std::vector<StatusEffect*> statuses;
    std::vector<Item*> items;

public:
    Monster(std::string name, int hp, int strength);

    int getHp();
    int getStrength();
    std::string getName();

    void takeDamage(int damage);
    bool isAlive();

    void addItem(Item* item);
    void addStatus(StatusEffect* status);

    std::vector<Item*>& getItems();
    std::vector<StatusEffect*>& getStatuses();

    void processStatuses();

    ~Monster();
};

#endif
