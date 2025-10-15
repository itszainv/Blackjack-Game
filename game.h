#ifndef ITSZAINV_GAME_H
#define ITSZAINV_GAME_H

#include "shoe.h"
#include "results.h"
#include <string>
using namespace std;

class SimGame {
private:
    Shoe    shoe;
    Results results;
    string  winner;
    int     playerTotalValue;
    int     dealerTotalValue;
    bool    dealerHasNoAce;
    bool    playerHasNoAce;
    bool    hit;
    bool    hasWinner;
    int     totalMoney;

public:
    SimGame(int timesToPlay, int initialBet) {
        totalMoney = initialBet;

        for (int i = 1; i <= timesToPlay; ++i) {
            totalMoney -= initialBet;
            dealerHasNoAce = true;
            playerHasNoAce = true;

            int dCard = shoe.drawCard();
            if (dCard == 1) {
                dCard = 11;
                dealerHasNoAce = false;
            }

            int pCard1 = shoe.drawCard();
            if (pCard1 == 1) {
                pCard1 = 11;
                playerHasNoAce = false;
            }

            int pCard2 = shoe.drawCard();
            if (pCard2 == 1 && playerHasNoAce) {
                pCard2 =  11;
                playerHasNoAce = false;
            }
            if (pCard2 == 1) {
                playerHasNoAce = false;
            }

            if (playerTotalValue == 21) {
                hasWinner = true;
                winner = "player";
            }

            playerTotalValue = pCard1 + pCard2;
            dealerTotalValue = dCard;

            if (!hasWinner) {
                playHands();
            }

            if (winner == "player") {
                totalMoney += (initialBet * 2);
            }
            else if (winner == "draw") {
                totalMoney += initialBet;
            }

            results.addResults(pCard1 + pCard2, dCard, hit, winner);
            hasWinner = false;
        }

        results.addMoney(totalMoney, initialBet);
        results.printFinalResults();
    }

    void playHands() {
        playPlayerHand();
        if (hasWinner) {
            return;
        }
        playDealerHand();
    }

    void playDealerHand() {
        while (dealerTotalValue < 17) {
            int dealerCard = shoe.drawCard();
            if (dealerCard == 1 && dealerTotalValue <= 10) {
                dealerCard = 11;
                dealerHasNoAce = false;
            }
            dealerTotalValue += dealerCard;
        }
        if (dealerTotalValue == 21) {
            winner = "dealer";
            hasWinner = true;
        }
        else if (dealerTotalValue > 21) {
            winner = "player";
            hasWinner = true;
        }
        else if (dealerTotalValue > playerTotalValue) {
            winner = "dealer";
            hasWinner = true;
        }
        else if (dealerTotalValue < playerTotalValue) {
            winner = "player";
            hasWinner = true;
        }
        else if (dealerTotalValue == playerTotalValue) {
            winner = "draw";
            hasWinner = true;
        }
    }

    void playPlayerHand() {
        int playerCard;
        hit = rand() % 2;
        if (hit) {
            playerCard = shoe.drawCard();

            if (playerCard == 1 && !playerHasNoAce) {
                playerTotalValue += playerCard;
            }
            else if (playerCard == 1 && playerTotalValue < 10 && playerHasNoAce) {
                playerTotalValue += playerCard + 10;
                !playerHasNoAce;
            }

            playerTotalValue += playerCard;
        }
        if (playerTotalValue == 21) {
            winner = "player";
            hasWinner = true;
        }
        else if (playerTotalValue > 21) {
            winner = "dealer";
            hasWinner = true;
        }
    }
};

#endif
