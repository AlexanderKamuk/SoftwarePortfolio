#include "Game.h"
#include <iostream>

Game::Game() {
    player = nullptr;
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

}