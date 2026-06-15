#include "Game.h"
#include <iostream>
#include "Battle.h"

Game::Game() {
    player = nullptr;
}

Game::~Game() {
    delete player;
}

void Game::run() {
    mainMenu();
}

void Game::mainMenu() {
    int choice{-1};

    do {
        std::cout << "MAIN MENU \n"
        << "1. Create Character\n"
        << "2. Start Adventure\n"
        << "0. Exit\n";

        std::cin >> choice;

        switch(choice) {
            case 1:
                createCharacter();
                break;

            case 2:
                adventure();
                break;
        
            case 0:
                std::cout << "leaving game\n";
                break;
            
            default:
                std::cout << "invalid choice\n";
                break;
        }
    }
while(choice != 0);

}


void Game::createCharacter() {
    std::string name;

    std::cout << "Enter Character name\n";
    std::cin >> name;

    if(player != nullptr) {
        delete player;
    }

    player = new Character(name);

    player->addMonster(Monster("Horse", 4, 1));

    player->addMonster(Monster("Horse", 4, 1));

    std::cout << "Character created\n";
}

void Game::adventure() {
    if(player == nullptr) {
        std::cout << "Create a character first\n";
        return;
    }

    std::cout << "Adventure startet\n";
    
    Monster weakGoblin("Weak Goblin", 4, 2);
    Monster strongGoblin("Strong Goblin", 8, 3);
    Monster strongerGoblin("Stronger Goblin", 10, 4);
    Monster strongestGoblin("Strongest Goblin", 15, 5);
    Monster monkeyKing("Monkey King", 30, 5);
    Monster unicorn("Unicorn", 50, 8);
    Monster dragon("Dragon", 100, 10);

    int choice;

    std::cout << "\nChoose enemy:\n";
    std::cout << "1. Weak Goblin\n";
    std::cout << "2. Strong Goblin\n";

    std::cin >> choice;

    Monster enemy = weakGoblin;

    if(choice == 2) {
        enemy = strongGoblin;
    }

    std::cout << "Choose your monster:\n";

    for(int i = 0; i < player->getMonsterCount(); ++i) {
        std::cout << i + 1 << ". " << player->getMonster(i).getName() << std::endl;
    }

 

    Battle battle;
    while(enemy.isAlive()) {
        if(!player->hasMonstersLeft()) {
            std::cout << "All your monsters are defeated!\n";
            return;
        }

        int monsterIndex = player->getFirstAliveMonster();

        if(monsterIndex == -1) {
            std::cout << "No alive monsters found!\n";
            return;
        }

        Monster& currentMonster = player->getMonster(monsterIndex);

        std::cout << currentMonster.getName() << " enters battle!\n";

        bool won = battle.fight(currentMonster, enemy);

        if(!won)
        {
            std::cout << currentMonster.getName() << " was defeated!\n";
        }
    }
    if(!enemy.isAlive()) {
        std::cout << "\nYou defeated the enemy!\n";

        int captureChoice;

        std::cout << "Do you want to capture it?\n";
        std::cout << "1. Yes\n";
        std::cout << "2. No\n";

        std::cin >> captureChoice;

        if(captureChoice == 1) {
            if(player->getMonsterCount() < 4) {
                player->addMonster(enemy);

                std::cout << enemy.getName()
                        << " was captured!\n";
            }
            else {
                std::cout << "You already have 4 monsters!\n";
                std::cout << "Use replace system (not implemented yet)\n";
            }
        }
    }

}

