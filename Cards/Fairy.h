//
// Created by מור לוי on 13/06/2022.
//

#ifndef HW4_FAIRY_H
#define HW4_FAIRY_H

#include "Card.h"

class Fairy : public Card {

public:

    /* generates a fairy type of card with the received type */
    Fairy();

    /* prints the card info */
    void printInfo() const override;

    /* handling the player's encounter with the card */
    void applyEncounter(Player& player) const override;

    //-----------------------------Default Operators-----------------------------
    Fairy(const Fairy&) = default;
    ~Fairy() override = default;
    Fairy& operator=(const Fairy& other) = default;

private:

    //------------------------------Define Parameters------------------------------
    static const int HP_TO_ADD = 10;

};

#endif //HW4_FAIRY_H
