//
// Created by מור לוי on 12/06/2022.
//

#ifndef HW4_FIGHTER_H
#define HW4_FIGHTER_H

#include "Player.h"
#include "../utilities.h"

class Fighter : public Player{

public:

    /* generates a fighter type of player with the received name */
    Fighter(std::string name);

    /* returns the player's level+force*2 (Attack Strength) */
    int getAttackStrength() const override;

    /* returns the player's job */
    std::string getJob() const override;

    //-----------------------------Default Operators-----------------------------
    Fighter(const Fighter&) = default;
    ~Fighter() override = default;
    Fighter& operator=(const Fighter& other) = default;

};

#endif //HW4_FIGHTER_H
