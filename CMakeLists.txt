cmake_minimum_required(VERSION 3.20)
project(hw4)

set(CMAKE_CXX_STANDARD 11)

add_executable(hw4 tool/main.cpp Players/Player.cpp Players/Rogue.cpp Players/Wizard.cpp Players/Fighter.cpp Cards/Goblin.cpp Cards/Merchant.cpp Cards/Vampire.cpp Cards/Dragon.cpp HealthPoints.cpp Cards/Treasure.cpp Cards/Pitfall.cpp Mtmchkin.cpp Cards/Barfight.cpp utilities.cpp Cards/Fairy.cpp Cards/Card.cpp Cards/Gang.cpp)


