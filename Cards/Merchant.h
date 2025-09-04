//
// Created by מור לוי on 12/06/2022.
//

#ifndef HW4_MERCHANT_H
#define HW4_MERCHANT_H

#include <iostream>
#include <string>

#include "Card.h"

enum BuyingOptions {None, BuyHp, BuyForce, InvalidOption};

class Merchant : public Card {

public:

    /* generates a merchant type of card with the received type */
    Merchant();

    /* prints the card info */
    void printInfo() const override;

    /* handling the player's encounter with the card */
    void applyEncounter(Player& player) const override;

    //-----------------------------Default Operators-----------------------------
    Merchant(const Merchant&) = default;
    ~Merchant() override = default;
    Merchant& operator=(const Merchant& other) = default;

private:

    //------------------------------Define Parameters------------------------------
    static const int HP_TO_ADD = 1;
    static const int HP_PAYMENT = 5;
    static const int FORCE_TO_ADD = 1;
    static const int FORCE_PAYMENT = 10;

};

#endif //HW4_MERCHANT_H
