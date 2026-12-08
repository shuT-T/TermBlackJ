#include "core/Hand.hpp"
#include <iostream>


void Hand::clear() {
    cards_.clear();
}

void Hand::addCard(const Card &card) {
    cards_.push_back(card);
}

void Hand::revealAll() {
    for (auto &card : cards_) {
        card.setHidden(false);
    }
}

void Hand::printCards() const {
    if (cards_.empty()) return;

    for (size_t row = 0; row < 5; ++row) {
        for (const auto &card  : cards_) {
            std::cout << card.getArt()[row] << " ";
        }
        std::cout << '\n';
    }
}

int Hand::getScore() const {
    int score = 0;
    int aceCount = 0;

    for (const Card &card : cards_) {
        if (card.isHidden()) continue;

        score += card.getPoints();
        if (card.isAce()) aceCount++;
    }

    while (score > 21 && aceCount > 0) {
        score -= 10;
        aceCount--;
    }

    return score;
}
