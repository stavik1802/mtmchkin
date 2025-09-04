//
// Created by מור לוי on 14/06/2022.
//

#ifndef HW4_EXCEPTION_H
#define HW4_EXCEPTION_H

#include "exception"

/*-------------------------------------------------------------------------
  DeckFileNotFound Exception
 -------------------------------------------------------------------------*/

class DeckFileNotFound : public std::exception {

public:

    DeckFileNotFound() = default;
    const char * what() const noexcept override
    {
        return "Deck File Error: File not found";
    }

};

/*-------------------------------------------------------------------------
  DeckFileFormatError Exception
 -------------------------------------------------------------------------*/

class DeckFileFormatError : public std::runtime_error {

public:

    DeckFileFormatError(int line) : std::runtime_error("Deck File Error: File format error in line " + std::to_string(line))
    {
    }

};

/*-------------------------------------------------------------------------
  DeckFileInvalidSize Exception
 -------------------------------------------------------------------------*/

class DeckFileInvalidSize : public std::exception {

public:

    DeckFileInvalidSize() = default;
    const char * what() const noexcept override
    {
        return "Deck File Error: Deck size is invalid";
    }

};

#endif //HW4_EXCEPTION_H
