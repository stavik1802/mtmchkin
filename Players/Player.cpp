//
// Created by מור לוי on 08/06/2022.
//

#include "Player.h"
#include "../utilities.h"

Player::Player(std::string name)
{
    m_name = name;
    m_level = STARTING_LEVEL;
    m_force = STARTING_FORCE;
    m_maxHP = MAX_HP;
    m_HP = m_maxHP;
    m_coins = STARTING_COINS;
}

void Player::levelUp()
{
    if(m_level < MAX_LEVEL)
    {
        m_level++;
    }
}

void Player::buff(int forceToAdd)
{
    if (forceToAdd > 0)
    {
        m_force += forceToAdd;
    }
}

void Player::reduceForce(int forceToReduce)
{
    if (forceToReduce > 0)
    {
        m_force = ((m_force - forceToReduce) < 0) ? 0 : (m_force - forceToReduce);
    }
}

void Player::heal(int hpToAdd)
{
    if (hpToAdd > 0)
    {
        m_HP = ((m_HP + hpToAdd) > m_maxHP) ? m_maxHP : (m_HP + hpToAdd);
    }
}

void Player::damage(int hpToReduce)
{
    if (hpToReduce > 0)
    {
        m_HP = ((m_HP - hpToReduce) < 0) ? 0 : (m_HP - hpToReduce);
    }
}

bool Player::isKnockedOut()
{
    return (m_HP == 0);
}

bool Player::isWon()
{
    return (m_level == MAX_LEVEL);
}

void Player::addCoins(int coinsToAdd)
{
    if (coinsToAdd > 0)
    {
        m_coins += coinsToAdd;
    }
}

bool Player::pay(int coinsToReduce)
{
    if (coinsToReduce >= 0)
    {
        int amountLeft = m_coins - coinsToReduce;
        if (amountLeft < 0)
        {
            return false;
        }
        m_coins = amountLeft;
        return true;
    }
    return true;
}

/*-------------------------------------------------------------------------
  Get Functions
 -------------------------------------------------------------------------*/

std::string Player::getName() const
{
    return m_name;
}

int Player::getLevel() const
{
    return m_level;
}

int Player::getForce() const
{
    return m_force;
}

int Player::getHp() const
{
    return m_HP;
}

int Player::getCoins() const
{
    return m_coins;
}

int Player::getAttackStrength() const
{
    return (m_level + m_force);
}

/*-------------------------------------------------------------------------
  Print Operator
 -------------------------------------------------------------------------*/

std::ostream& operator<<(std::ostream& os, const Player& player)
{
    printPlayerDetails(std::cout, player.getName(), player.getJob(), player.getLevel(), player.getForce(), player.getHp(), player.getCoins());
    return os;
}

