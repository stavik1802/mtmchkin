//
// Created by מור לוי on 12/06/2022.
//

#ifndef HW4_TREASURE_H
#define HW4_TREASURE_H

#include "Card.h"

class Treasure : public Card {

public:

    /* generates a treasure type of card with the received type */
    Treasure();

    /* prints the card info */
    void printInfo() const override;

    /* handling the player's encounter with the card */
    void applyEncounter(Player& player) const override;

    //-----------------------------Default Operators-----------------------------
    Treasure(const Treasure&) = default;
    ~Treasure() override = default;
    Treasure& operator=(const Treasure& other) = default;

private:

    //------------------------------Define Parameters------------------------------
    static const int COINS_TO_ADD = 10;

};

#endif //HW4_TREASURE_H
