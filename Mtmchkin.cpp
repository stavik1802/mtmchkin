//
// Created by מור לוי on 13/06/2022.
//

#include "Mtmchkin.h"

Mtmchkin::Mtmchkin(const std::string fileName)
{
    printStartGameMessage();

    std::ifstream source(fileName);
    if (!source)
    {
        throw DeckFileNotFound();
    }

    std::string cardType;
    int deckSize = 0, line = 0;
    bool isGang = false;
    while (getline(source, cardType)) // Initialize the deck of cards
    {
        pushCard(cardType, ++line, isGang);
        if (cardType == "Gang")
        {
            isGang = true;
            deckSize++;
        }
        else if (cardType == "EndGang")
        {
            isGang = false;
        }
        else if (!isGang)
        {
            deckSize++;
        }
    }
    if (isGang)
    {
        throw DeckFileFormatError(line+1);
    }
    if (deckSize < MIN_DECK_SIZE)
    {
        throw DeckFileInvalidSize();
    }

    m_teamSize = getTeamSize();
    pushPlayers(m_teamSize);

    m_numOfRounds = 0;
}

void Mtmchkin::pushCard(std::string cardType, int line, bool isGang)
{
    if (isGang)
    {
        if (cardType == "Goblin")
        {
            m_cardsDeck.back()->addMonster("Goblin");
        }
        else if (cardType == "Vampire")
        {
            m_cardsDeck.back()->addMonster("Vampire");
        }
        else if (cardType == "Dragon")
        {
            m_cardsDeck.back()->addMonster("Dragon");
        }
        else if (cardType != "EndGang")
        {
            throw DeckFileFormatError(line);
        }
    }
    else
    {
        if (cardType == "Goblin")
        {
            m_cardsDeck.push_back(std::unique_ptr<Card>(new Goblin()));
        }
        else if (cardType == "Vampire")
        {
            m_cardsDeck.push_back(std::unique_ptr<Card>(new Vampire()));
        }
        else if (cardType == "Dragon")
        {
            m_cardsDeck.push_back(std::unique_ptr<Card>(new Dragon()));
        }
        else if (cardType == "Merchant")
        {
            m_cardsDeck.push_back(std::unique_ptr<Card>(new Merchant()));
        }
        else if (cardType == "Treasure")
        {
            m_cardsDeck.push_back(std::unique_ptr<Card>(new Treasure()));
        }
        else if (cardType == "Pitfall")
        {
            m_cardsDeck.push_back(std::unique_ptr<Card>(new Pitfall()));
        }
        else if (cardType == "Barfight")
        {
            m_cardsDeck.push_back(std::unique_ptr<Card>(new Barfight()));
        }
        else if (cardType == "Fairy")
        {
            m_cardsDeck.push_back(std::unique_ptr<Card>(new Fairy()));
        }
        else if (cardType == "Gang")
        {
            m_cardsDeck.push_back(std::unique_ptr<Card>(new Gang()));
        }
        else
        {
            throw DeckFileFormatError(line);
        }
    }
}

int Mtmchkin::getTeamSize()
{
    std::string input;
    int teamSize = 0;
    do
    {
        printEnterTeamSizeMessage();
        std::getline(std::cin, input);
        if (input.find_first_not_of("0123456789") == std::string::npos)
        {
            try
            {
                teamSize = stoi(input);
            }
            catch (...)
            {
                teamSize = 0;
            }
            if (teamSize > 6 || teamSize < 2)
            {
                printInvalidTeamSize();
            }
        }
        else
        {
            printInvalidTeamSize();
        }
    } while ((input.find_first_not_of("0123456789") != std::string::npos) || teamSize > 6 || teamSize < 2);
    return teamSize;
}

void Mtmchkin::pushPlayers(int teamSize)
{
    std::string name, job;
    for (int i=0; i<teamSize; i++)
    {
        printInsertPlayerMessage();
        do
        {
            std::getline(std::cin, name, ' ');
            std::getline(std::cin, job, '\n');
            if (!checkValidName(name))
            {
                printInvalidName();
            }
            else if(!checkValidJob(job))
            {
                printInvalidClass();
            }
        } while (!checkValidName(name) || !checkValidJob(job));

        if (job == "Rogue")
        {
            m_activePlayers.push_back(std::unique_ptr<Player>(new Rogue(name)));
        }
        else if (job == "Wizard")
        {
            m_activePlayers.push_back(std::unique_ptr<Player>(new Wizard(name)));
        }
        else if (job == "Fighter")
        {
            m_activePlayers.push_back(std::unique_ptr<Player>(new Fighter(name)));
        }
        else
        {
            printInvalidClass();
        }
    }
}

bool Mtmchkin::isAlpha(std::string input) const
{
    for (unsigned int i = 0; i<input.size(); i++)
    {
        if (!isalpha(input[i]))
        {
            return false;
        }
    }
    return true;
}

bool Mtmchkin::checkValidName(std::string name) const
{
    if (name.length() > 15 || !isAlpha(name))
    {
        return false;
    }
    return true;
}

bool Mtmchkin::checkValidJob(std::string job) const
{
    if (job == "Rogue" || job == "Wizard" || job == "Fighter")
    {
        return true;
    }
    return false;
}

void Mtmchkin::playRound()
{
    m_numOfRounds++;
    printRoundStartMessage(m_numOfRounds);

    int playersToPlay = m_teamSize;
    do
    {
        std::unique_ptr<Player> currentPlayer = move(m_activePlayers.front());
        m_activePlayers.pop_front();
        printTurnStartMessage(currentPlayer->getName());

        std::unique_ptr<Card> currentCard = move(m_cardsDeck.front());
        m_cardsDeck.pop_front();

        currentCard->applyEncounter(*currentPlayer);

        if (currentPlayer->isWon())
        {
            m_winners.push_back(move(currentPlayer));
            m_teamSize--;
        }
        else if (currentPlayer->isKnockedOut())
        {
            m_losers.push_front((move(currentPlayer)));
            m_teamSize--;
        }
        else
        {
            m_activePlayers.push_back(move(currentPlayer));
        }
        playersToPlay--;

        m_cardsDeck.push_back(move(currentCard));
    } while (playersToPlay > 0);

    if (isGameOver()) // game over
    {
        printGameEndMessage();
    }
}

int Mtmchkin::getNumberOfRounds() const
{
    return m_numOfRounds;
}

bool Mtmchkin::isGameOver() const
{
    return (m_teamSize == 0);
}

void Mtmchkin::printLeaderBoard() const
{
    printLeaderBoardStartMessage();

    int playersRanking = 1;
    for (const std::unique_ptr<Player>& player : m_winners)
    {
        printPlayerLeaderBoard(playersRanking++, *player);
    }
    for (const std::unique_ptr<Player>& player : m_activePlayers)
    {
        printPlayerLeaderBoard(playersRanking++, *player);
    }
    for (const std::unique_ptr<Player>& player : m_losers)
    {
        printPlayerLeaderBoard(playersRanking++, *player);
    }
}

