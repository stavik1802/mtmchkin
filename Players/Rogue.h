//
// Created by מור לוי on 12/06/2022.
//

#ifndef HW4_ROGUE_H
#define HW4_ROGUE_H

#include "Player.h"
#include "../utilities.h"

class Rogue : public Player{

public:

    /* generates a rogue type of player with the received name */
    Rogue(std::string name);

    /* add coins to the player twice the amount received as an argument */
    void addCoins(int coinsToAdd) override;

    /* returns the player's job */
    std::string getJob() const override;

    //-----------------------------Default Operators-----------------------------
    Rogue(const Rogue&) = default;
    ~Rogue() override = default;
    Rogue& operator=(const Rogue& other) = default;

};

#endif //HW4_ROGUE_H
