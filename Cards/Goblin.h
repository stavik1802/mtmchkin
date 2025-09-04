//
// Created by מור לוי on 12/06/2022.
//

#ifndef HW4_GOBLIN_H
#define HW4_GOBLIN_H

#include "Battle.h"

class Goblin : public Battle {

public:

    /* generates a goblin type of battle card with the received type */
    Goblin();

    /* prints the card info */
    void printInfo() const override;

    /* handling the player's encounter with the card */
    void applyEncounter(Player& player) const override;

    /* handling the player's encounter with a gang card.
    * return true if player won all encounters, false otherwise. */
    bool applyGang(Player& player) override;

    //-----------------------------Default Operators-----------------------------
    Goblin(const Goblin&) = default;
    ~Goblin() override = default;
    Goblin& operator=(const Goblin& other) = default;

private:

    //------------------------------Define Parameters------------------------------
    static const int DEFAULT_FORCE = 6;
    static const int DEFAULT_LOOT = 2;
    static const int DEFAULT_DAMAGE = 10;

};

#endif //HW4_GOBLIN_H
