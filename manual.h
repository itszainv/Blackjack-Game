#ifndef ITSZAINV_MANUAL_H
#define ITSZAINV_MANUAL_H

#include <string>
#include "shoe.h"
using namespace std;

class MGame {
private:
    Shoe shoe;
    string winner;
    int    playerTotalValue;
    int    dealerTotalValue;
    bool   dealerHasNoAce;
    bool   playerHasNoAce;
    bool   hit;
    bool   hasWinner;
    int    money;
    char   playAgain;
    int    totalMoney;

public:
    MGame(int initialBet) {
        playAgain = 'y';
        totalMoney = 0;
        while (playAgain == 'y') {
            money = initialBet;
            hasWinner = false;
            dealerHasNoAce = true;
            playerHasNoAce = true;

            int dCard = shoe.drawCard();
            if (dCard == 1) {
                dCard = 11;
                dealerHasNoAce = false;
            }
            cout << "Dealer's First Card: " << dCard << endl << endl;

            int pCard1 = shoe.drawCard();
            if (pCard1 == 1) {
                pCard1 = 11;
                playerHasNoAce = false;
            }
            cout << "Your First Card: " << pCard1 << endl;

            int pCard2 = shoe.drawCard();
            if (pCard2 == 1 && playerHasNoAce) {
                pCard2 = 11;
                playerHasNoAce = false;
            }
            if (pCard2 == 1) {
                playerHasNoAce = false;
            }
            cout << "Your Second Card': " << pCard2 << endl;
            !hasWinner;

            if (playerTotalValue == 21) {
                hasWinner = true;
                winner = "you";
            }

            playerTotalValue = pCard1 + pCard2;
            cout << "Your Total Hand Value: " << playerTotalValue << endl << endl;
            dealerTotalValue = dCard;

            if (!hasWinner) {
                cout << "Hit(1) Or Stand(0)?" << endl;
                cin >> hit;

                playPlayerHand();
                if (!hasWinner) {
                    playDealerHand();
                }
            }

            printResults(money);

            cout << endl << "Do You Want To Play Again (y/n)? " << endl;
            cin >> playAgain;
        }
        cout << "You Won A Total Of $" << totalMoney << " Including Your Initial Bet of $" << initialBet << endl;
    }

    void printResults(int initialBet) {
        cout << "Winner: " << winner << endl;

        if (winner == "you") {
            cout << "You Won $" << initialBet << " In This Hand" << endl;
            money += initialBet;
        }
        else if (winner == "draw") {
            cout << "You Managed To Keep Your Initial Bet Of $" << initialBet << " For This Hand" << endl;
            money = initialBet;
        }
        else if (winner == "dealer") {
            cout << "You Lost $" << initialBet << " In This Hand" << endl;
            money -= initialBet;
        }

        totalMoney += money;
        hasWinner = false;
    }

    void playDealerHand() {
        while (dealerTotalValue < 17) {
            int dealerCard = shoe.drawCard();
            if (dealerCard == 1 && dealerTotalValue <= 10) {
                dealerCard = 11;
                dealerHasNoAce = false;
            }
            dealerTotalValue += dealerCard;
            cout << "Dealer's New Card: " << dealerCard << endl;
            cout << "Dealer's New Total Hand Value: " << dealerTotalValue << endl << endl;
        }
        if (dealerTotalValue == 21) {
            winner = "dealer";
            hasWinner = true;
        }
        else if (dealerTotalValue > 21) {
            winner = "you";
            hasWinner = true;
        }
        else if (dealerTotalValue > playerTotalValue) {
            winner = "dealer";
            hasWinner = true;
        }
        else if (dealerTotalValue < playerTotalValue) {
            winner = "you";
            hasWinner = true;
        }
        else if (dealerTotalValue == playerTotalValue) {
            winner = "draw";
            hasWinner = true;
        }
    }

    void playPlayerHand() {
        int playerCard;

        while (hit) {
            playerCard = shoe.drawCard();

            if (playerCard == 1 && !playerHasNoAce) {
                playerTotalValue += playerCard;
            }
            else if (playerCard == 1 && playerTotalValue < 10 && playerHasNoAce) {
                playerTotalValue += playerCard + 10;
                !playerHasNoAce;
            }

            playerTotalValue += playerCard;

            cout << "Your New Card: " << playerCard << endl;
            cout << "Your New Total Hand Value: " << playerTotalValue << endl << endl;

            if (playerTotalValue == 21) {
                hasWinner = true;
                winner = "you";
                return;
            }
            if (playerTotalValue > 21) {
                hasWinner = true;
                winner = "dealer";
                return;
            }

            cout << "Hit(1) Or Stand(0)?" << endl;
            cin >> hit;
        }
    }
};

#endif //CIS200_WINTER2024_FINALPROJECT_ITSZAINV_MANUAL_H
