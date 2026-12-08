#pragma once
#include "core/Card.hpp"
#include <vector>


class Hand {
private:
    std::vector<Card> cards_;

public:
    Hand() = default;

    void clear();
    void addCard(const Card &card);
    void revealAll();
    void printCards() const;
    int getScore() const;
};