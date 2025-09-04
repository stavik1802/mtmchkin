//
// Created by מור לוי on 12/06/2022.
//

#ifndef HW4_DRAGON_H
#define HW4_DRAGON_H

#include "Battle.h"

class Dragon : public Battle {

public:

    /* generates a dragon type of battle card with the received type */
    Dragon();

    /* prints the card info */
    void printInfo() const override;

    /* handling the player's encounter with the card */
    void applyEncounter(Player& player) const override;

    /* handling the player's encounter with a gang card.
    * return true if player won all encounters, false otherwise. */
    bool applyGang(Player& player) override;

    //-----------------------------Default Operators-----------------------------
    Dragon(const Dragon&) = default;
    ~Dragon() override = default;
    Dragon& operator=(const Dragon& other) = default;

private:

    //------------------------------Define Parameters------------------------------
    static const int DEFAULT_FORCE = 25;
    static const int DEFAULT_LOOT = 1000;
    static const int DEFAULT_DAMAGE = INT32_MAX;

};

#endif //HW4_DRAGON_H
