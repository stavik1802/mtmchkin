//
// Created by מור לוי on 12/06/2022.
//

#include "Dragon.h"

using std::cout;

Dragon::Dragon() : Battle("Dragon")
{
    setForce(DEFAULT_FORCE);
    setLoot(DEFAULT_LOOT);
    setDamage(DEFAULT_DAMAGE);
}

void Dragon::printInfo() const
{
    printCardDetails(cout, "Dragon");
    printMonsterDetails(cout, getForce(), getDamage(), getLoot(), true);
    printEndOfCardDetails(cout);
}

void Dragon::applyEncounter(Player &player) const
{
    if (player.getAttackStrength() >= getForce()) // victory
    {
        player.levelUp();
        player.addCoins(getLoot());
        printWinBattle(player.getName(), "Dragon");
    }
    else // loss
    {
        player.damage(getDamage());
        printLossBattle(player.getName(), "Dragon");
    }
}

bool Dragon::applyGang(Player& player)
{
    if (!player.isKnockedOut() && player.getAttackStrength() >= getForce()) // victory
    {
        player.addCoins(getLoot());
        return true;
    }
    // loss
    player.damage(getDamage());
    printLossBattle(player.getName(), "Dragon");
    return false;
}