//
// Created by מור לוי on 08/06/2022.
//

#ifndef MTMCHKIN_H_
#define MTMCHKIN_H_

#include <queue>
#include <memory>
#include <fstream>

#include "Players/Rogue.h"
#include "Players/Wizard.h"
#include "Players/Fighter.h"
#include "Cards/Card.h"
#include "Cards/Goblin.h"
#include "Cards/Vampire.h"
#include "Cards/Dragon.h"
#include "Cards/Merchant.h"
#include "Cards/Treasure.h"
#include "Cards/Pitfall.h"
#include "Cards/Barfight.h"
#include "Cards/Fairy.h"
#include "Cards/Gang.h"
#include "Exception.h"

class Mtmchkin{

public:

    /* C'tor of Mtmchkin class */
    Mtmchkin(const std::string fileName);

    /* play the next Round of the game - according to the instruction in the exercise document. */
    void playRound();

    /* prints the leaderBoard of the game at a given stage of the game - according to the instruction in the exercise document. */
    void printLeaderBoard() const;

    /* checks if the game ended.
       returns true if so, false otherwise. */
    bool isGameOver() const;

    /* returns the number of rounds played. */
    int getNumberOfRounds() const;

private:

    std::deque<std::unique_ptr<Card>> m_cardsDeck;
    std::deque<std::unique_ptr<Player>> m_activePlayers;
    std::deque<std::unique_ptr<Player>> m_winners;
    std::deque<std::unique_ptr<Player>> m_losers;
    int m_teamSize;
    int m_numOfRounds;

    /* update card's deck according to file. */
    void pushCard (std::string cardType, int line, bool isGang);

    /* gets team size from the user, check validation and return accordingly. */
    static int getTeamSize ();

    /* gets players from the user, check validation and update player's deck accordingly. */
    void pushPlayers (int teamSize);

    /* checks if the given input contains only alphabet characters or not. */
    bool isAlpha (std::string input) const;

    /* checks if the given name is valid- under 15 character and contains only alphabet characters. */
    bool checkValidName (std::string name) const;

    /* checks if the given job is valid- "Rogue"/"Wizard"/"Fighter. */
    bool checkValidJob (std::string job) const;

    //------------------------------Define Parameters------------------------------
    static const int MIN_DECK_SIZE = 5;

};

#endif /* MTMCHKIN_H_ */
