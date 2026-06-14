#ifndef STATUSEFFECT_H
#define STATUSEFFECT_H

#include <string>

class Monster;

class StatusEffect {
protected:
    std::string name;
    int duration;

public:
    StatusEffect(std::string name, int duration);

    virtual void onTurn(Monster& monster) = 0;

    bool isExpired();

    void reduceDuration();

    std::string getName();
};

#endif