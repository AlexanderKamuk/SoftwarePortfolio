#ifndef FIREBOMB_H
#define FIREBOMB_H

#include "Item.h"

class FireBomb : public Item
{
public:
    FireBomb();

    void use(Monster& user,
             Monster& target) override;
};

#endif
