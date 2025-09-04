//
// Created by מור לוי on 19/06/2022.
//

#ifndef HW4_GANG_H
#define HW4_GANG_H

#include <queue>
#include <memory>

#include "Goblin.h"
#include "Vampire.h"
#include "Dragon.h"

class Gang : public Battle {

public:

    /* generates a gang type of card with the received type */
    Gang();

    /* prints the card info */
    void printInfo() const override;

    /* update gang deque according to input monster. */
    void addMonster(std::string cardType) override;

    /* handling the player's encounter with the card */
    void applyEncounter(Player& player) const override;

    //-----------------------------Default Operators-----------------------------
    Gang(const Gang& gang);
    ~Gang() override = default;
    Gang& operator=(const Gang& other);

private:

    std::deque<std::unique_ptr<Card>> m_gangDeck;

};

#endif //HW4_GANG_H
