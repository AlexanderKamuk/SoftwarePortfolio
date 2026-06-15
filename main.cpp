#include "Battle.h"
#include "Character.h"
#include "Game.h"
#include "Monster.h"
#include <ctime>

int main() {
    
    srand(time(nullptr));
    
    Game game;

    game.run();

    return 0;
}