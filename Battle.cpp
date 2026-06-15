#include "Battle.h"
#include <cstdlib>
#include <iostream>

bool Battle::fight(Monster& playerMonster, Monster& enemyMonster) {
    bool playerTurn = rand() % 2;

    while(playerMonster.isAlive() && enemyMonster.isAlive()) {

            
        if(playerTurn)
        {
            std::cout
                << playerMonster.getName()
                << " attacks "
                << enemyMonster.getName()
                << std::endl;

            enemyMonster.takeDamage(
                playerMonster.getStrength()
            );

            std::cout
                << enemyMonster.getName()
                << " HP: "
                << enemyMonster.getHp()
                << std::endl;
        }
        else
        {
            std::cout
                << enemyMonster.getName()
                << " attacks "
                << playerMonster.getName()
                << std::endl;

            playerMonster.takeDamage(
                enemyMonster.getStrength()
            );

            std::cout
                << playerMonster.getName()
                << " HP: "
                << playerMonster.getHp()
                << std::endl;
        }    

        playerTurn = !playerTurn;
    }
        return playerMonster.isAlive();
}
