#ifndef DECK_HPP
#define DECK_HPP

#include "card.hpp"
#include <vector>
#include <memory>
#include <stack>
#include <random>

class Deck {
public:
    // Constructor that takes a random number engine as its only argument
    Deck(std::default_random_engine& _gen);

    // Reshuffle method - resets and shuffles the draw pile
    void reshuffle();

    // Draw method - returns a pointer to the top card, or nullptr if empty
    Card* draw();

private:
    // Reference to the random number engine
    std::default_random_engine& gen;
    
    // Vector of smart pointers - the "true home" of all 52 cards
    std::vector<std::unique_ptr<Card>> cards;
    
    // Stack of raw pointers - the draw pile
    std::stack<Card*> drawPile;
};

#endif // DECK_HPP