//
// Created by מור לוי on 12/06/2022.
//

#ifndef HW4_BATTLE_H
#define HW4_BATTLE_H

#include "Card.h"

class Battle : public Card {

public:

    /* generates a battle type of card with the received type */
    Battle(std::string type);

    /* prints the card info */
    void printInfo() const override = 0;

    /* update gang deque according to input monster. */
    void addMonster(std::string cardType) override{};

    /* handling the player's encounter with the card */
    void applyEncounter(Player& player) const override = 0;

    /* handling the player's encounter with a gang card.
     * return true if player won all encounters, false otherwise. */
    bool applyGang(Player& player) override{return false;};

    //--------------------------------Get Functions--------------------------------

    /* returns the card's force */
    int getForce() const;

    /* returns the card's loot */
    int getLoot() const;

    /* returns the card's damage */
    int getDamage() const;

    //--------------------------------Set Functions--------------------------------

    /* sets the card's force */
    void setForce(int force);

    /* sets the card's loot */
    void setLoot(int loot);

    /* sets the card's damage */
    void setDamage(int damage);

    //-----------------------------Default Operators-----------------------------
    Battle(const Battle&) = default;
    ~Battle() override = default;
    Battle& operator=(const Battle& other) = default;

private:

    int m_force;
    int m_loot;
    int m_damage;

};

#endif //HW4_BATTLE_H
