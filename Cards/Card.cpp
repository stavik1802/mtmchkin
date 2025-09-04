//
// Created by מור לוי on 08/06/2022.
//

#include "Card.h"

Card::Card(std::string type)
{
    m_type = type;
}

/*-------------------------------------------------------------------------
  Get Function
 -------------------------------------------------------------------------*/

std::string Card::getType() const
{
    return m_type;
}

/*-------------------------------------------------------------------------
  Print Operator
 -------------------------------------------------------------------------*/

std::ostream& operator<<(std::ostream& os, const Card& card)
{
    card.printInfo();
    return os;
}

