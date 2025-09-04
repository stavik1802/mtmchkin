//
// Created by מור לוי on 13/06/2022.
//

#ifndef HW4_BARFIGHT_H
#define HW4_BARFIGHT_H

#include "Card.h"

class Barfight : public Card {

public:

    /* generates a barfight type of card with the received type */
    Barfight();

    /* prints the card info */
    void printInfo() const override;

    /* handling the player's encounter with the card */
    void applyEncounter(Player& player) const override;

    //-----------------------------Default Operators-----------------------------
    Barfight(const Barfight&) = default;
    ~Barfight() override = default;
    Barfight& operator=(const Barfight& other) = default;

private:

    //------------------------------Define Parameters------------------------------
    static const int HP_TO_REDUCE = 10;

};

#endif //HW4_BARFIGHT_H
