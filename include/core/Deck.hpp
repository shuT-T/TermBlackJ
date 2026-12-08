#pragma once
#include <vector>
#include "core/Card.hpp"

class Deck {
private:
    std::vector<Card> cards_;

public:
    Deck();

    void shuffle();
    Card getCard();
};