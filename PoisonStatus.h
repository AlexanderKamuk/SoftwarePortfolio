#ifndef POISONSTATUS_H
#define POISONSTATUS_H

#include "StatusEffect.h"

class PoisonStatus : public StatusEffect
{
public:
    PoisonStatus();

    void apply(Monster& monster) override;
};

#endif