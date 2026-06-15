#ifndef GAME_H
#define GAME_H
#include "Character.h"

class Game {
private:
    Character* player;
    void mainMenu();
    void createCharacter();
    void adventure();

public:
    Game();
    void run();

    ~Game();

};
#endif