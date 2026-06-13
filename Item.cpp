#include "Item.h"

Item::Item(std::string name)
{
    this->name = name;
}

void Item::use(Monster& user,
               Monster& target)
{
}

std::string Item::getName()
{
    return name;
}