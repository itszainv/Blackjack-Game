#ifndef ITSZAINV_SHOE_H
#define ITSZAINV_SHOE_H

#include <vector>
using namespace std;

class Shoe {
private:
    vector<int> fullDeck;
    const int totalDecks = 6;
    const int totalCards = 312;

public:
    Shoe() {
        srand(static_cast<unsigned int>(time(nullptr))); //source chatgpt
        shuffle();
    }

    void shuffle() {
        fullDeck.clear();
        fullDeck.resize(11,0);

        fullDeck.at(0) = totalCards;

        //card numbers aces-9s
        for (int i = 1; i <= 9; ++i) {
            fullDeck.at(i) = 4 * totalDecks; //4 of same#/deck
        }

        fullDeck.at(10) = 16 * totalDecks; //10s + face cards per deck
    }

    int drawCard() {
        if (fullDeck.at(0) < 100) {
            shuffle();
        }

        int card = 1 + (rand() % 10);

        while (fullDeck.at(card) < 1) {
            card = 1 + (rand() % 10);
        }

        fullDeck.at(card) -= 1;
        fullDeck.at(0) -= 1;

        return card;
    }
};

#endif
