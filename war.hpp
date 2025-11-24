#ifndef WAR_HPP
#define WAR_HPP

#include <string>
#include <iostream>
#include <queue>
#include <memory>
#include <stack>
#include <random>
#include "deck.hpp" // Include the Deck class, which already includes Card class

class War {

    private: 
        Deck deck;
        std::queue<Card*> player1Pile; //FIFO-style pile for player 1
        std::queue<Card*> player2Pile; //same for player 2
    public: 
        void setup(); //shuffles and deals cards to players, calling Deck methods
        void playGame(); //loops through rounds until isGameOver() is true
        void playRound(); //plays a single round of war
        bool isGameOver() const; //check for playGame() termination
}
#endif // WAR_HPP