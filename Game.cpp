#include "Game.h"
#include <iostream>
#include "Battle.h"
#include "FireBomb.h"
#include "Dungeon.h"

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

    player->getMonster(0).addItem(new FireBomb());

    std::cout << "Character created\n";
}

void Game::adventure() {
    if(player == nullptr) {
        std::cout << "Create a character first\n";
        return;
    }

    std::cout << "Adventure startet\n";
    

    Dungeon dungeon(new FireBomb());

    dungeon.addMonster(Monster("Weak Goblin", 4, 2));
    dungeon.addMonster(Monster("Strong Goblin", 8, 3));
    dungeon.addMonster(Monster("Stronger Goblin", 10, 4));
    dungeon.addMonster(Monster("Strongest Goblin", 15, 5));
    dungeon.addMonster(Monster("Monkey King", 30, 5));
    dungeon.addMonster(Monster("Unicorn", 50, 8));
    dungeon.addMonster(Monster("Dragon", 100, 10));
    int choice;

    Battle battle;

    for(int i = 0; i < dungeon.getMonsterCount(); i++) {
        Monster& enemy = dungeon.getMonster(i);

        std::cout << "\nA wild " << enemy.getName() << " appears!\n";

        while(enemy.isAlive()) {
            if(!player->hasMonstersLeft()) {
                std::cout << "All your monsters are defeated!\n";

                return;
            }

            int monsterIndex = player->getFirstAliveMonster();

            if(monsterIndex == -1) {
                std::cout << "No alive monsters left!\n";
                return;
            }

            Monster& currentMonster = player->getMonster(monsterIndex);

            std::cout << currentMonster.getName() << " enters battle!\n";

            bool won = battle.fight(currentMonster, enemy);
            if(!enemy.isAlive()) {
                break;
            }
            if(!won) {
                std::cout << currentMonster.getName() << " was defeated!\n";
            }
        }

        std::cout << enemy.getName() << " defeated!\n";
    
    if(!enemy.isAlive()) {
        std::cout << "\nYou defeated the enemy!\n";

        int captureChoice;

        std::cout << "Do you want to capture it?\n";
        std::cout << "1. Yes\n";
        std::cout << "2. No\n";

        std::cin >> captureChoice;

        if(captureChoice == 1) {
            if(player->getMonsterCount() < 4) {
                player->addMonster(Monster(enemy.getName(), enemy.getHp(), enemy.getStrength()));
                std::cout << enemy.getName()
                        << " was captured!\n";
            }
            else {
                std::cout << "\nYour team is full.\n";

                for(int i = 0; i < player->getMonsterCount(); i++) {
                    std::cout
                        << i + 1
                        << ". "
                        << player->getMonster(i).getName()
                        << "\n";
                }

                int replaceChoice;

                std::cout << "Choose monster to replace (1-4): ";

                std::cin >> replaceChoice;

                player->replaceMonster(replaceChoice - 1, enemy);

                std::cout << enemy.getName() << " captured!\n";
            }
            std::cout << "\n Dungeon cleared \n";
        }
        }
    }

}

