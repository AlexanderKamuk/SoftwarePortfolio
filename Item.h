#ifndef ITEM_H
#define ITEM_H

#include <string>

class Monster;

class Item
{
protected:
    std::string name;

public:
    Item(std::string name);

    virtual void use(Monster& user, Monster& target) = 0;

    std::string getName();
};

#endif