//
// Created by מור לוי on 08/06/2022.
//

#ifndef HW4_PLAYER_H
#define HW4_PLAYER_H

#include <iostream>
#include <string>

class Player{

public:

    /* generates a Level 1 player with 10 coins, initial power 5, and full HP equals to maxHP, which is 100. */
    Player(std::string name);

    /* levels the player up if below level 10 */
    void levelUp();

    /* add force to the player by the amount received as an argument */
    void buff(int forceToAdd);

    /* reduce the player's force by the amount received as an argument, until force is equal to 0 */
    void reduceForce (int forceToReduce);

    /* add hp to the player by the amount received as an argument, until hp is equal to maxHP */
    virtual void heal(int hpToAdd);

    /* reduce the player's hp by the amount received as an argument, until hp is equal to 0 */
    void damage(int hpToReduce);

    /* checks if the player has 0 hp */
    bool isKnockedOut();

    /* checks if the player has reached max level */
    bool isWon();

    /* add coins to the player by the amount received as an argument */
    virtual void addCoins(int coinsToAdd);

    /* reduce the player's coins by the amount received as an argument.
       returns true if succeeded, false otherwise */
    bool pay(int coinsToReduce);

    //--------------------------------Get Functions--------------------------------

    /* returns the player's name */
    std::string getName() const;

    /* returns the player's job */
    virtual std::string getJob() const = 0;

    /* returns the player's level */
    int getLevel() const;

    /* returns the player's force */
    int getForce() const;

    /* returns the player's hp */
    int getHp() const;

    /* returns the player's amount of coins*/
    int getCoins() const;

    /* returns the player's level+force (Attack Strength) */
    virtual int getAttackStrength() const;

    //-----------------------------Default Operators-----------------------------
    Player(const Player&) = default;
    virtual ~Player() = default;
    Player& operator=(const Player& other) = default;

    //-------------------------------Print Operator-------------------------------
    /* prints the player info */
    friend std::ostream& operator<<(std::ostream& os, const Player& player);

private:

    std::string m_name;
    int m_level;
    int m_force;
    int m_maxHP;
    int m_HP;
    int m_coins;

    //------------------------------Define Parameters------------------------------
    static const int STARTING_LEVEL = 1;
    static const int STARTING_COINS = 10;
    static const int STARTING_FORCE = 5;
    static const int MAX_HP = 100;
    static const int MAX_LEVEL = 10;

};

#endif //HW4_PLAYER_H
