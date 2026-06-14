cmake_minimum_required(VERSION 3.16)

project(MonsterGame)

set(CMAKE_CXX_STANDARD 17)

add_executable(main
    main.cpp
    Battle.cpp
    Character.cpp
    Game.cpp
    Monster.cpp
    Item.cpp
    FireBomb.cpp
    PoisonStatus.cpp
    StatusEffect.cpp
    Dungeon.cpp
)