#include "deck.hpp"
#include <algorithm>
#include <array>

// Constructor - initializes with a full shuffled deck
Deck::Deck(std::default_random_engine& _gen) : gen(_gen) {
    // Define arrays for suits and values for elegant iteration
    constexpr auto suitVec = std::array<Card::Suit, 4>{
        Card::Suit::Clubs, 
        Card::Suit::Diamonds, 
        Card::Suit::Hearts, 
        Card::Suit::Spades
    };
    
    constexpr auto valueVec = std::array<Card::Value, 13>{
        Card::Value::Two, Card::Value::Three, Card::Value::Four, 
        Card::Value::Five, Card::Value::Six, Card::Value::Seven, 
        Card::Value::Eight, Card::Value::Nine, Card::Value::Ten,
        Card::Value::Jack, Card::Value::Queen, Card::Value::King, 
        Card::Value::Ace
    };
    
    // Create all 52 cards using smart pointers
    for (auto suit : suitVec) {
        for (auto value : valueVec) {
            cards.push_back(std::make_unique<Card>(value, suit));
        }
    }
    
    // Initial shuffle
    reshuffle();
}

// Reshuffle - resets the draw pile with all 52 cards in random order
void Deck::reshuffle() {
    // Shuffle the actual vector of cards
    std::shuffle(cards.begin(), cards.end(), gen);
    
    // Create a temporary stack to hold the shuffled order
    std::stack<Card*> tmpStack;
    
    // Push raw pointers from the shuffled vector onto the temporary stack
    for (auto& card : cards) {
        tmpStack.push(card.get());
    }
    
    // Swap the temporary stack with the draw pile
    drawPile.swap(tmpStack);
}

// Draw - returns the top card from the draw pile, or nullptr if empty
Card* Deck::draw() {
    if (drawPile.empty()) {
        return nullptr;
    }
    
    // Get the top card
    Card* topCard = drawPile.top();
    
    // Remove it from the draw pile
    drawPile.pop();
    
    // Return the pointer to the card
    return topCard;
}