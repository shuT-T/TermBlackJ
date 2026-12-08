#include <iostream>
#include <thread>
#include <chrono>
#include <limits>
#include <cstdlib>

#ifdef _WIN32
#include <windows.h>
#endif

#include "core/Deck.hpp"
#include "core/Hand.hpp"

void clearScreen() {
#ifdef _WIN32
    system("cls");
#else
    system("clear");
#endif
}

void pauseMs(int ms) {
    std::this_thread::sleep_for(std::chrono::milliseconds(ms));
}

/* Function for printing game table with cards*/
void printTable(const Hand& dealer, const Hand& player) {
    clearScreen();
    std::cout << "====================================\n";
    std::cout << "             TermBlackJ             \n";
    std::cout << "====================================\n\n";

    dealer.printCards();
    std::cout << "\n";
    std::cout << "Dealer score: " << dealer.getScore();

    std::cout << "\n\n------------------------------------\n\n";

    std::cout << "Your score: " << player.getScore();
    std::cout << "\n";
    player.printCards();

    std::cout << "\n====================================\n";
}

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
#endif

    // Default flag for start
    char playAgain = 'y';

    //Main cycle of game
    while (playAgain == 'y' || playAgain == 'Y') {
        // Creating deck and shuffle it*/
        Deck deck;
        deck.shuffle();

        // Creating player and dealer hands*/
        Hand playerHand;
        Hand dealerHand;

        // Player gets 2 cards
        playerHand.addCard(deck.getCard());
        printTable(dealerHand, playerHand);
        pauseMs(500);

        playerHand.addCard(deck.getCard());
        printTable(dealerHand, playerHand);
        pauseMs(500);
        // --------------------------------

        // Dealer gets 2 cards and 1 of them is hidden
        dealerHand.addCard(deck.getCard());
        printTable(dealerHand, playerHand);
        pauseMs(500);

        Card secondDealerCard = deck.getCard();
        secondDealerCard.setHidden(true);
        dealerHand.addCard(secondDealerCard);
        printTable(dealerHand, playerHand);
        pauseMs(500);
        // --------------------------------

        // Player makes moves while his score is below 21
        while (playerHand.getScore() < 21) {
            std::cout << "Take another card? (Y/N): ";

            char choice;
            std::cin >> choice;
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

            if (choice == 'Y' || choice == 'y') {
                playerHand.addCard(deck.getCard());
                printTable(dealerHand, playerHand);
            } else if (choice == 'N' || choice == 'n') {
                break;
            }
        }

        // Dealer makes his movies if player score is below or equale 21
        if (playerHand.getScore() <= 21) {
            dealerHand.revealAll();
            printTable(dealerHand, playerHand);
            pauseMs(700);

            // Rool: dealer gets cards while his score below 17
            while (dealerHand.getScore() < 17) {
                dealerHand.addCard(deck.getCard());
                printTable(dealerHand, playerHand);
                pauseMs(500);
            }
        }

        // Win or lose check
        int pScore = playerHand.getScore();
        int dScore = dealerHand.getScore();

        if (pScore > 21) {
            std::cout << "Bust! You lose!";
        } else if (dScore > 21) {
            std::cout << "Dealer bust! You win!";
        } else if (pScore > dScore) {
            std::cout << "You win!";
        } else if (pScore < dScore) {
            std::cout << "You lose!";
        } else {
            std::cout << "Draw!";
        }
        // -----------------------------

        std::cout << "\nPlay again? (Y/N): ";
        std::cin >> playAgain;
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }

    return 0;
}
