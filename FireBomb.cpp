#include "FireBomb.h"
#include "Monster.h"
#include "PoisonStatus.h"

FireBomb::FireBomb()
    : Item("Fire Bomb")
{
}

void FireBomb::use(Monster& user,
                   Monster& target)
{
    target.takeDamage(5);

    if(rand() % 100 < 35)
    {
        target.addStatus(
            new PoisonStatus()
        );
    }
}
