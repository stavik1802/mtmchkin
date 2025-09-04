//
// Created by מור לוי on 13/06/2022.
//

#include "Pitfall.h"

Pitfall::Pitfall() : Card("Pitfall")
{
}

void Pitfall::printInfo() const
{
    printCardDetails(std::cout, "Pitfall");
    printEndOfCardDetails(std::cout);
}

void Pitfall::applyEncounter(Player& player) const
{
    bool isRogue = (player.getJob() == "Rogue");
    if (!isRogue)
    {
        player.damage(HP_TO_REDUCE);
    }
    printPitfallMessage(isRogue);
}