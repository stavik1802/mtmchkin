//
// Created by מור לוי on 13/06/2022.
//

#include "Barfight.h"

Barfight::Barfight() : Card("Barfight")
{
}

void Barfight::printInfo() const
{
    printCardDetails(std::cout, "Barfight");
    printEndOfCardDetails(std::cout);
}

void Barfight::applyEncounter(Player& player) const
{
    bool isFighter = (player.getJob() == "Fighter");
    if (!isFighter)
    {
        player.damage(HP_TO_REDUCE);
    }
    printBarfightMessage(isFighter);
}