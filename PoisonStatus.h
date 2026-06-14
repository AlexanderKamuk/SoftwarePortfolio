#ifndef POISONSTATUS_H
#define POISONSTATUS_H

#include "StatusEffect.h"

class PoisonStatus : public StatusEffect
{
public:
    PoisonStatus();

    void onTurn(Monster& monster) override;
};

#endif