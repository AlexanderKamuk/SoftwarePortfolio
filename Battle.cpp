#include "Battle.h"
#include <cstdlib>
#include <iostream>
#include "Item.h"

bool Battle::fight(Monster& playerMonster, Monster& enemyMonster) {
    bool playerTurn = rand() % 2;


    while(playerMonster.isAlive() && enemyMonster.isAlive()) {

        playerMonster.processStatuses();
        enemyMonster.processStatuses();
        if(!playerMonster.isAlive() || !enemyMonster.isAlive()) {
            break;
        }   
        if(playerTurn) {
            if(!playerMonster.getItems().empty()) {
                Item* item = playerMonster.getItems()[0];

                item->use(playerMonster, enemyMonster);

                playerMonster.getItems().erase(playerMonster.getItems().begin());
                delete item;

                std::cout << "Used item!\n";
            }

            std::cout << playerMonster.getName()
                    << " attacks "
                    << enemyMonster.getName()
                    << std::endl;

            enemyMonster.takeDamage(playerMonster.getStrength());
        }    

        playerTurn = !playerTurn;
    }
        return playerMonster.isAlive();
}
