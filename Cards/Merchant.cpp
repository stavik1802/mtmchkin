//
// Created by מור לוי on 12/06/2022.
//

#include "Merchant.h"

Merchant::Merchant() : Card("Merchant")
{
}

void Merchant::printInfo() const
{
    printCardDetails(std::cout, "Merchant");
    printEndOfCardDetails(std::cout);
}

void Merchant::applyEncounter(Player& player) const
{
    printMerchantInitialMessageForInteractiveEncounter(std::cout, player.getName(), player.getCoins());
    std::string input;
    std::getline(std::cin, input);

    bool isValid = false;
    int choice;
    int cost = 0;
    while (!isValid)
    {
        if (input.find_first_not_of("012") == std::string::npos)
        {
            try
            {
                choice = stoi(input);
            }
            catch (...)
            {
                choice = InvalidOption;
            }
            switch (choice)
            {
                case BuyingOptions::None:
                {
                    printMerchantSummary(std::cout, player.getName(), None, cost);
                    isValid = true;
                    break;
                }
                case BuyingOptions::BuyHp:
                {
                    cost = HP_PAYMENT;
                    if (player.pay(cost))
                    {
                        player.heal(HP_TO_ADD);
                        printMerchantSummary(std::cout, player.getName(), BuyHp, cost);
                    } else
                    {
                        cost = 0;
                        printMerchantInsufficientCoins(std::cout);
                        printMerchantSummary(std::cout, player.getName(), BuyHp, cost);
                    }
                    isValid = true;
                    break;
                }
                case BuyingOptions::BuyForce:
                {
                    cost = FORCE_PAYMENT;
                    if (player.pay(cost))
                    {
                        player.buff(FORCE_TO_ADD);
                        printMerchantSummary(std::cout, player.getName(), BuyForce, cost);
                    } else
                    {
                        cost = 0;
                        printMerchantInsufficientCoins(std::cout);
                        printMerchantSummary(std::cout, player.getName(), BuyForce, cost);
                    }
                    isValid = true;
                    break;
                }
                case BuyingOptions::InvalidOption:
                {
                    printInvalidInput();
                    std::getline(std::cin, input);
                    break;
                }
            }
        }
        else
        {
            printInvalidInput();
            std::getline(std::cin, input);
        }
    }
}