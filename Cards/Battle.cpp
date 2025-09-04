//
// Created by מור לוי on 12/06/2022.
//

#include "Battle.h"

Battle::Battle(std::string type) : Card(type)
{
}

/*-------------------------------------------------------------------------
  Get Functions
 -------------------------------------------------------------------------*/

int Battle::getForce() const
{
    return m_force;
}

int Battle::getLoot() const
{
    return m_loot;
}

int Battle::getDamage() const
{
    return m_damage;
}

/*-------------------------------------------------------------------------
  Set Functions
 -------------------------------------------------------------------------*/

void Battle::setForce(int force)
{
    m_force = force;
}

void Battle::setLoot(int loot)
{
    m_loot = loot;
}

void Battle::setDamage(int damage)
{
    m_damage = damage;
}