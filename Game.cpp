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

    int monsterChoice;

    std::cin >> monsterChoice;  

    Monster& playerMonster = player->getMonster(monsterChoice - 1);

    Battle battle;
    bool won = false;

    while(player->hasMonstersLeft() && enemy.isAlive()) {
        int monsterIndex = player->getFirstAliveMonster();

        Monster& currentMonster = player->getMonster(monsterIndex);

        std::cout
            << currentMonster.getName()
            << " enters battle!\n";

        won = battle.fight(currentMonster, enemy);
    }

    if(enemy.isAlive()) {
        std::cout << "all your monsters are defeated\n";

        return;
    }

}

