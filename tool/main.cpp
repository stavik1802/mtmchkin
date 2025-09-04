
#include "../Mtmchkin.h"

#define MAX_NUMBER_OF_ROUNDS 100

int main()
{
    std::string filename = "deck.txt";
    try
    {
        Mtmchkin game(filename);
        while(!game.isGameOver() && game.getNumberOfRounds() < MAX_NUMBER_OF_ROUNDS)
        {
            game.playRound();
            game.printLeaderBoard();
        }
    }
    catch (DeckFileNotFound& e)
    {
        std::cout << e.what() << std::endl;
    }
    catch (DeckFileFormatError& e)
    {
        std::cout << e.what() << std::endl;
    }
    catch (DeckFileInvalidSize& e)
    {
        std::cout << e.what() << std::endl;
    }
}
