//
// Created by מור לוי on 12/06/2022.
//

#include "Wizard.h"

Wizard::Wizard(std::string name) : Player(name)
{
}

void Wizard::heal(int hpToAdd)
{
    if (hpToAdd > 0)
    {
        Player::heal(hpToAdd * 2);
    }
}

std::string Wizard::getJob() const
{
    return "Wizard";
}