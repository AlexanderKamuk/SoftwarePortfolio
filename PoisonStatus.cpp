#include "PoisonStatus.h"
#include "Monster.h"

PoisonStatus::PoisonStatus()
    : StatusEffect("Poisoned", 3)
{
}

void PoisonStatus::apply(Monster& monster)
{
    monster.takeDamage(1);
}