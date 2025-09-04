//
// Created by מור לוי on 19/06/2022.
//

#include "Gang.h"

Gang::Gang() : Battle("Gang"), m_gangDeck()
{
}

void Gang::printInfo() const
{
    printCardDetails(std::cout, "Gang");
    printEndOfCardDetails(std::cout);
}

void Gang::addMonster(std::string cardType)
{
    if (cardType == "Goblin")
    {
        m_gangDeck.push_back(std::unique_ptr<Card>(new Goblin()));
    }
    else if (cardType == "Vampire")
    {
        m_gangDeck.push_back(std::unique_ptr<Card>(new Vampire()));
    }
    else if (cardType == "Dragon")
    {
        m_gangDeck.push_back(std::unique_ptr<Card>(new Dragon()));
    }
}

void Gang::applyEncounter(Player& player) const
{
    if (m_gangDeck.empty())
    {
        player.levelUp();
        printWinBattle(player.getName(), "Gang");
        return;
    }
    for (unsigned int i=0; i<m_gangDeck.size()-1; i++)
    {
        m_gangDeck[i]->applyGang(player);
    }
    if (m_gangDeck[m_gangDeck.size()-1]->applyGang(player))
    {
        player.levelUp();
        printWinBattle(player.getName(), "Gang");
    }
}

Gang::Gang(const Gang&) : Battle("Gang")
{
    std::deque<std::unique_ptr<Card>> copyGangDeck;
    for (const std::unique_ptr<Card>& card : m_gangDeck)
    {
        if (card->getType() == "Goblin")
        {
            copyGangDeck.push_back(std::unique_ptr<Card>(new Goblin()));
        }
        else if (card->getType() == "Vampire")
        {
            copyGangDeck.push_back(std::unique_ptr<Card>(new Vampire()));
        }
        else if (card->getType() == "Dragon")
        {
            copyGangDeck.push_back(std::unique_ptr<Card>(new Dragon()));
        }
    }
}

Gang &Gang::operator=(const Gang &other)
{
    if (this == &other)
    {
        return *this;
    }

    std::deque<std::unique_ptr<Card>> tmpGangDeck;
    for (const std::unique_ptr<Card>& card : m_gangDeck)
    {
        if (card->getType() == "Goblin")
        {
            tmpGangDeck.push_back(std::unique_ptr<Card>(new Goblin()));
        }
        else if (card->getType() == "Vampire")
        {
            tmpGangDeck.push_back(std::unique_ptr<Card>(new Vampire()));
        }
        else if (card->getType() == "Dragon")
        {
            tmpGangDeck.push_back(std::unique_ptr<Card>(new Dragon()));
        }
    }

    m_gangDeck.clear();
    m_gangDeck = std::move(tmpGangDeck);
    return *this;
}

