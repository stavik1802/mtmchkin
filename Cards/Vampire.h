//
// Created by מור לוי on 12/06/2022.
//

#ifndef HW4_VAMPIRE_H
#define HW4_VAMPIRE_H

#include "Battle.h"

class Vampire : public Battle {

public:

    /* generates a vampire type of battle card with the received type */
    Vampire();

    /* prints the card info */
    void printInfo() const override;

    /* handling the player's encounter with the card */
    void applyEncounter(Player& player) const override;

    /* handling the player's encounter with a gang card.
    * return true if player won all encounters, false otherwise. */
    bool applyGang(Player& player) override;

    //-----------------------------Default Operators-----------------------------
    Vampire(const Vampire&) = default;
    ~Vampire() override = default;
    Vampire& operator=(const Vampire& other) = default;

private:

    //------------------------------Define Parameters------------------------------
    static const int DEFAULT_FORCE = 10;
    static const int DEFAULT_LOOT = 2;
    static const int DEFAULT_DAMAGE = 10;
    static const int FORCE_TO_REDUCE = 1;

};

#endif //HW4_VAMPIRE_H
