#pragma once
#include <string>
#include <vector>


enum class Suit { Hearts, Diamonds, Clubs, Spades };
enum class Rank { Two = 2, Three, Four, Five, Six, Seven, Eight, Nine, Ten, Jack, Queen, King, Ace };


class Card {
private:
    Rank rank_;
    Suit suit_;
    bool isHidden_;

    std::string getRankSymbol() const;
    std::string getSuitSymbol() const;

public:

    Card(Suit suit, Rank rank);

    void setHidden(bool hidden);
    int getPoints() const;
    bool isAce() const;
    bool isHidden() const;
    std::vector<std::string> getArt() const;
};

