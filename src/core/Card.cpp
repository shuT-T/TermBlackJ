#include "core/Card.hpp"

std::string Card::getRankSymbol() const {
    switch(rank_) {
        case Rank::Two:   return "2";
        case Rank::Three: return "3";
        case Rank::Four:  return "4";
        case Rank::Five:  return "5";
        case Rank::Six:   return "6";
        case Rank::Seven: return "7";
        case Rank::Eight: return "8";
        case Rank::Nine:  return "9";
        case Rank::Ten:   return "10";
        case Rank::Jack:  return "J";
        case Rank::Queen: return "Q";
        case Rank::King:  return "K";
        case Rank::Ace:   return "A";
        default:          return "?";
    }
}

std::string Card::getSuitSymbol() const {
    switch(suit_) {
        case Suit::Hearts:   return "♡";
        case Suit::Diamonds: return "♢";
        case Suit::Clubs:  return "♧";
        case Suit::Spades:  return "♤";
        default:          return "?";
    }
}

Card::Card(Suit suit, Rank rank): suit_(suit), rank_(rank), isHidden_(false) {}

void Card::setHidden(bool hidden) {
    Card::isHidden_ = hidden;
}

bool Card::isHidden() const { return isHidden_; }

bool Card::isAce() const {
    return rank_ == Rank::Ace;
}

int Card::getPoints() const {
    if (rank_ == Rank::Ace) return 11;
    if (rank_ == Rank::Jack || rank_ == Rank::Queen || rank_ == Rank::King) return 10;
    return static_cast<int>(rank_);
}

std::vector<std::string> Card::getArt() const {
    if (isHidden_) {
        return {
            "+-----+",
            "|/////|",
            "|/////|",
            "|/////|",
            "+-----+"
        };
    }

    std::string rk = getRankSymbol();
    std::string st = getSuitSymbol();

    std::string topLine = (rk.size() == 2) ? ("|" + rk + "   |") : ("|" + rk + "    |");

    std::string midLine = "|  " + st + "  |";
    std::string bottomLine = (rk.size() == 2) ? ("|   " + rk + "|") : ("|    " + rk + "|");


    return {
            "+-----+",
            topLine,
            midLine,
            bottomLine,
            "+-----+"
    };

}
