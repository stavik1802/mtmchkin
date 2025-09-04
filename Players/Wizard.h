//
// Created by מור לוי on 12/06/2022.
//

#ifndef HW4_WIZARD_H
#define HW4_WIZARD_H

#include "Player.h"
#include "../utilities.h"

class Wizard : public Player {

public:

    /* generates a wizard type of player with the received name */
    Wizard(std::string name);

    /* adds hp to the player twice the amount received as an argument, until hp is equal to maxHP */
    void heal(int hpToAdd) override;

    /* returns the player's job */
    std::string getJob() const override;

    //-----------------------------Default Operators-----------------------------
    Wizard(const Wizard&) = default;
    ~Wizard() override = default;
    Wizard& operator=(const Wizard& other) = default;

};

#endif //HW4_WIZARD_H
