//
// Created by מור לוי on 12/06/2022.
//

#include "Rogue.h"

Rogue::Rogue(std::string name) : Player(name)
{
}

void Rogue::addCoins(int coinsToAdd)
{
    if (coinsToAdd > 0)
    {
        Player::addCoins(coinsToAdd * 2);
    }
}

std::string Rogue::getJob() const
{
    return "Rogue";
}

