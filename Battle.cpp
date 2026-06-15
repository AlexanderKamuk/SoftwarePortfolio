#include "Battle.h"
#include <cstdlib>

bool Battle::fight(Monster& playerMonster, Monster& enemyMonster) {
    bool playerTurn = rand() % 2;

    while(playerMonster.isAlive() && enemyMonster.isAlive()) {
        
        if(playerTurn) {
            enemyMonster.takeDamage(playerMonster.getStrength());
        }
        else {
            playerMonster.takeDamage(enemyMonster.getStrength());
        }

        playerTurn = !playerTurn;
    }
    
    return playerMonster.isAlive();
}
