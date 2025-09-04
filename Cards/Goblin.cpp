//
// Created by מור לוי on 12/06/2022.
//

#include "Goblin.h"

Goblin::Goblin() : Battle("Goblin")
{
    setForce(DEFAULT_FORCE);
    setLoot(DEFAULT_LOOT);
    setDamage(DEFAULT_DAMAGE);
}

void Goblin::printInfo() const
{
    printCardDetails(std::cout, "Goblin");
    printMonsterDetails(std::cout, getForce(), getDamage(), getLoot(), false);
    printEndOfCardDetails(std::cout);
}

void Goblin::applyEncounter(Player& player) const
{
    if (player.getAttackStrength() >= getForce()) // victory
    {
        player.levelUp();
        player.addCoins(getLoot());
        printWinBattle(player.getName(), "Goblin");
    }
    else // loss
    {
        player.damage(getDamage());
        printLossBattle(player.getName(), "Goblin");
    }
}

bool Goblin::applyGang(Player& player)
{
    if (!player.isKnockedOut() && player.getAttackStrength() >= getForce()) // victory
    {
        player.addCoins(getLoot());
        return true;
    }
    // loss
    player.damage(getDamage());
    printLossBattle(player.getName(), "Goblin");
    return false;
}