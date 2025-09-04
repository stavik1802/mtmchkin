//
// Created by מור לוי on 13/06/2022.
//

#ifndef HW4_PITFALL_H
#define HW4_PITFALL_H

#include "Card.h"

class Pitfall : public Card {

public:

    /* generates a pitfall type of card with the received type */
    Pitfall();

    /* prints the card info */
    void printInfo() const override;

    /* handling the player's encounter with the card */
    void applyEncounter(Player& player) const override;

    //-----------------------------Default Operators-----------------------------
    Pitfall(const Pitfall&) = default;
    ~Pitfall() override = default;
    Pitfall& operator=(const Pitfall& other) = default;

private:

    //------------------------------Define Parameters------------------------------
    static const int HP_TO_REDUCE = 10;

};

#endif //HW4_PITFALL_H
