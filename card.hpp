#ifndef CARD_HPP
#define CARD_HPP

#include <iostream>
#include <string>

class Card {
public:
    enum class Suit {
        Spades, 
        Hearts, 
        Diamonds,
        Clubs
    };
    
    enum class Value {
        Two, Three,
        Four, Five, Six, 
        Seven, Eight, Nine,
        Ten, Jack, Queen, 
        King, Ace
    };

    // Constructor 
    Card(Value v, Suit s);

    // Method for returning same suit 
    bool sameSuit(const Card& other) const;

    // Overloaded operators for comparing cards
    // Implementation of these methods in card.cpp requires accessing private members
    // As such, they need to be declared as friend functions
    friend bool operator<(const Card& lhs, const Card& rhs);
    friend bool operator>(const Card& lhs, const Card& rhs);
    friend bool operator==(const Card& lhs, const Card& rhs);

    // Overloaded << operator for printing suit and value 
    friend std::ostream& operator<<(std::ostream& os, const Card& c);

    // Helper methods
    static std::string valToString(Card::Value v);
    static std::string suitToString(Card::Suit s);  

private:
    Value value;
    Suit suit;
};

#endif // CARD_HPP