#include "core/Deck.hpp"
#include <algorithm>
#include <random>
#include <stdexcept>

Deck::Deck() {
    for (int s = 0; s <= 3; s++){
        for (int r = 2; r <= 14; r++) {
            Suit suit = static_cast<Suit>(s);
            Rank rank = static_cast<Rank>(r);

            cards_.push_back(Card(suit, rank));
        }
    }
}

void Deck::shuffle() {
    std::random_device rd;
    std::mt19937 g(rd());

    std::shuffle(cards_.begin(), cards_.end(), g);
}

Card Deck::getCard() {
    if (cards_.empty()) {
        throw std::out_of_range("Колода пуста!");
    };

    Card card = cards_.back();
    cards_.pop_back();
    return card;
}
