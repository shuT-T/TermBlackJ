# CounterFool (Console Blackjack)

**Developed by:** [shuT-T](https://github.com/shuT-T)

A lightweight, object-oriented console **Blackjack** game written in modern C++ featuring side-by-side ASCII card rendering, real-time dealing animations, and classic casino rules.

---

## Preview

```text
====================================
         CONSOLE BLACKJACK
====================================

+-----+  +-----+

|10♠  |  |/////|
|     |  |/////|
|  10♠|  |/////|
+-----+  +-----+
Dealer score: 10

------------------------------------

Your score: 20
+-----+  +-----+

|A♥   |  |9♦   |
|     |  |     |
|   A♥|  |   9♦|
+-----+  +-----+
====================================
Take another card? (Y/N):
```

---

## Features & Game Rules

* **ASCII Card Art:** Side-by-side multi-line rendering of cards with Unicode suit symbols (`♠`, `♥`, `♦`, `♣`) and face-down dealer cards.
* **Animated Table:** Step-by-step card dealing and automated dealer turns with smooth screen updates.
* **Flexible Ace Valuation:** Aces automatically count as `11` or `1` to prevent busting whenever the hand exceeds `21`.
* **Dealer Logic (S17):** The dealer's second card remains hidden until the player finishes their turn; the dealer hits until reaching at least `17`.
* **Input Validation:** Safe handling of console input buffer and UTF-8 support for Windows terminals.

---

## Project Structure

```text
termblackJ/
├── .gitignore
├── README.md
├── include/
│   └── core/
│       ├── Card.hpp      # Card representation, suits, ranks, and ASCII art
│       ├── Deck.hpp      # 52-card deck generation and Mersenne Twister shuffling
│       └── Hand.hpp      # Hand management, score calculation, and row rendering
└── src/
    ├── main.cpp          # Game loop, UI rendering, and turn logic
    └── core/
        ├── Card.cpp
        ├── Deck.cpp
        └── Hand.cpp
```

---

## Build & Run (Windows / MinGW)

1. **Clone the repository:**
   ```bash
   mkdir TermBlackJ
   cd TermBlackJ
   git clone https://github.com/shuT-T/TermBlackJ
   ```

2. **Compile the project:**
   ```bash
   g++ -std=c++20 -Wall -Wextra -Iinclude src/main.cpp src/core/*.cpp -o blackjack.exe
   ```

3. **Run the game:**
   ```bash
   ./blackjack.exe
   ```

---

## Planned Improvements (v2.0)

* [ ] Betting system and player balance tracking
* [ ] **Double Down** action and **Natural Blackjack** (3:2 payout)
* [ ] Refactoring the game loop into a dedicated `Game` class
