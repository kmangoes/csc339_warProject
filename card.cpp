#include "card.hpp"
#include <iostream>
#include <string>

// Constructor
Card::Card(Value v, Suit s) : value(v), suit(s) {}

// Member function to compare suits
bool Card::sameSuit(const Card& other) const {
    return this->suit == other.suit;
}

// Comparison operators with signature output
bool operator<(const Card& lhs, const Card& rhs) {
    std::cout << "bool operator<(const Card&, const Card&)" << std::endl;
    return lhs.value < rhs.value;
}

bool operator>(const Card& lhs, const Card& rhs) {
    std::cout << "bool operator>(const Card&, const Card&)" << std::endl;
    return lhs.value > rhs.value;
}

bool operator==(const Card& lhs, const Card& rhs) {
    std::cout << "bool operator==(const Card&, const Card&)" << std::endl;
    return lhs.value == rhs.value;
}

// ToString methods
std::string Card::valToString(Card::Value v) {
    switch(v) {
        case Card::Value::Two:      return "Two"; 
        case Card::Value::Three:    return "Three";
        case Card::Value::Four:     return "Four";
        case Card::Value::Five:     return "Five";
        case Card::Value::Six:      return "Six";
        case Card::Value::Seven:    return "Seven";
        case Card::Value::Eight:    return "Eight";
        case Card::Value::Nine:     return "Nine";
        case Card::Value::Ten:      return "Ten";
        case Card::Value::Jack:     return "Jack";
        case Card::Value::Queen:    return "Queen";
        case Card::Value::King:     return "King";
        case Card::Value::Ace:      return "Ace";
        default: return "Unknown Value";
    }
}

std::string Card::suitToString(Card::Suit s) {
    switch (s) {
        case Card::Suit::Spades:    return "Spades";
        case Card::Suit::Clubs:     return "Clubs";
        case Card::Suit::Diamonds:  return "Diamonds";
        case Card::Suit::Hearts:    return "Hearts";
        default: return "Unknown Suit";
    }
}

// Prints "{value} of {suit}"
std::ostream& operator<<(std::ostream& os, const Card& c) {
    os << Card::valToString(c.value) << " of " << Card::suitToString(c.suit);
    return os;
}