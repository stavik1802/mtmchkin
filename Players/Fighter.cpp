//
// Created by מור לוי on 12/06/2022.
//

#include "Fighter.h"

Fighter::Fighter(std::string name) : Player(name)
{
}

int Fighter::getAttackStrength() const
{
    return (getLevel() + getForce()*2);
}

std::string Fighter::getJob() const
{
    return "Fighter";
}