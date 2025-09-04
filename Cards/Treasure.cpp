//
// Created by מור לוי on 13/06/2022.
//

#include "Treasure.h"

Treasure::Treasure() : Card("Treasure")
{
}

void Treasure::printInfo() const
{
    printCardDetails(std::cout, "Treasure");
    printEndOfCardDetails(std::cout);
}

void Treasure::applyEncounter(Player &player) const
{
    player.addCoins(COINS_TO_ADD);
    printTreasureMessage();
}