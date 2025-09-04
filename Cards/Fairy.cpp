//
// Created by מור לוי on 13/06/2022.
//

#include "Fairy.h"

Fairy::Fairy() : Card("Fairy")
{
}

void Fairy::printInfo() const
{
    printCardDetails(std::cout, "Fairy");
    printEndOfCardDetails(std::cout);
}

void Fairy::applyEncounter(Player& player) const
{
    bool isWizard = (player.getJob() == "Wizard");
    if (isWizard)
    {
        player.heal(HP_TO_ADD);
    }
    printFairyMessage(isWizard);
}