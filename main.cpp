#include <iostream>
#include <random>
#include <chrono>
#include "card.hpp"
#include "deck.hpp"

int main() {
    // Seed the random engine properly
    // Using random_device for seeding
    std::random_device rd;
    auto gen = std::default_random_engine{rd()};
    
    // Alternative if random_device doesn't work properly:
    // unsigned seed = std::chrono::system_clock::now().time_since_epoch().count();
    // auto gen = std::default_random_engine{seed};
    
    // Create a Deck object
    auto deck = Deck{gen};
    
    std::cout << "=== Drawing 55 cards from initial shuffled deck ===" << std::endl;
    // Draw 55 cards (should get 52 cards, then 3 nullptrs)
    for (int i = 1; i <= 55; ++i) {
        Card* card = deck.draw();
        if (card == nullptr) {
            std::cout << "Card " << i << ": Draw pile is empty (nullptr)" << std::endl;
        } else {
            std::cout << "Card " << i << ": " << *card << std::endl;
        }
    }
    
    std::cout << "\n=== Reshuffling deck ===" << std::endl;
    // Reshuffle the deck
    deck.reshuffle();
    
    std::cout << "\n=== Drawing 10 cards after reshuffle ===" << std::endl;
    // Draw 10 cards
    for (int i = 1; i <= 10; ++i) {
        Card* card = deck.draw();
        if (card == nullptr) {
            std::cout << "Card " << i << ": Draw pile is empty (nullptr)" << std::endl;
        } else {
            std::cout << "Card " << i << ": " << *card << std::endl;
        }
    }
    
    std::cout << "\n=== Reshuffling deck again ===" << std::endl;
    // Reshuffle again
    deck.reshuffle();
    
    std::cout << "\n=== Drawing 55 cards after second reshuffle ===" << std::endl;
    // Draw 55 cards again
    for (int i = 1; i <= 55; ++i) {
        Card* card = deck.draw();
        if (card == nullptr) {
            std::cout << "Card " << i << ": Draw pile is empty (nullptr)" << std::endl;
        } else {
            std::cout << "Card " << i << ": " << *card << std::endl;
        }
    }
    
    return 0;
}