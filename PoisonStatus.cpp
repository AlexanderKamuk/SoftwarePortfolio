#include "PoisonStatus.h"
#include "Monster.h"

PoisonStatus::PoisonStatus()
    : StatusEffect("Poisoned", 3)
{
}

void PoisonStatus::onTurn(Monster& monster)
{
    monster.takeDamage(1);
}