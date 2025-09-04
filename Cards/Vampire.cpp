//
// Created by מור לוי on 12/06/2022.
//

#include "Vampire.h"

Vampire::Vampire() : Battle("Vampire")
{
    setForce(DEFAULT_FORCE);
    setLoot(DEFAULT_LOOT);
    setDamage(DEFAULT_DAMAGE);
}

void Vampire::printInfo() const
{
    printCardDetails(std::cout, "Vampire");
    printMonsterDetails(std::cout, getForce(), getDamage(), getLoot(), false);
    printEndOfCardDetails(std::cout);
}

void Vampire::applyEncounter(Player& player) const
{
    if (player.getAttackStrength() >= getForce()) // victory
    {
        player.levelUp();
        player.addCoins(getLoot());
        printWinBattle(player.getName(), "Vampire");
    }
    else // loss
    {
        player.damage(getDamage());
        player.reduceForce(FORCE_TO_REDUCE);
        printLossBattle(player.getName(), "Vampire");
    }
}

bool Vampire::applyGang(Player& player)
{
    if (!player.isKnockedOut() && player.getAttackStrength() >= getForce()) // victory
    {
        player.addCoins(getLoot());
        return true;
    }
    // loss
    player.damage(getDamage());
    player.reduceForce(FORCE_TO_REDUCE);
    printLossBattle(player.getName(), "Vampire");
    return false;
}