//
// Created by מור לוי on 08/06/2022.
//

#ifndef HW4_CARD_H
#define HW4_CARD_H

#include "../Players/Player.h"
#include "../utilities.h"

class Card {
public:

    /* generates a card. */
    Card(std::string type);

    /* prints the card info */
    virtual void printInfo() const = 0;

    /* update gang deque according to input monster. */
    virtual void addMonster(std::string cardType){};

    /* handling the player's encounter with the card */
    virtual void applyEncounter(Player& player) const = 0;

    /* handling the player's encounter with a gang card.
    * return true if player won all encounters, false otherwise. */
    virtual bool applyGang(Player& player){return false;};

    //--------------------------------Get Functions--------------------------------

    /* returns the card's type */
    std::string getType() const;

    //-----------------------------Default Operators-----------------------------
    Card(const Card&) = default;
    virtual ~Card() = default;
    Card& operator=(const Card& other) = default;

    //-------------------------------Print Operator-------------------------------
    friend std::ostream& operator<<(std::ostream& os, const Card& card);

private:

    std::string m_type;

};

#endif //HW4_CARD_H
