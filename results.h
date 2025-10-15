#ifndef ITSZAINV_RESULTS_H
#define ITSZAINV_RESULTS_H

#include <string>
#include <iostream>
#include <vector>
using namespace std;

class Results {
private:
    int result;
    int playerIndex;
    int dealerIndex;
    string hitORstand;
    int totalMoney;
    int initialBet;
    vector<vector<vector<int>>> standResults {
        //standResults.at(playerStartValue).at(dealerStartValue).( win(0) / draw(1) / lose(2) )
        //dealer2  dealer3  dealer4  dealer5  dealer6  dealer7  dealer8  dealer9  dealer10 dealer11
        { {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} }, // player4  (win, loss, draw);
        { {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} }, // player5
        { {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} }, // player6
        { {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} }, // player7
        { {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} }, // player8
        { {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} }, // player9
        { {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} }, // player10
        { {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} }, // player11
        { {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} }, // player12
        { {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} }, // player13
        { {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} }, // player14
        { {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} }, // player15
        { {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} }, // player16
        { {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} }, // player17
        { {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} }, // player18
        { {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} }, // player19
        { {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} }, // player20
        { {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} }, // player21
    };
    vector<vector<vector<int>>> hitResults {
        //hitResults.at(playerStartValue).at(dealerStartValue).( win(0) / draw(1) / lose(2) )
        //dealer2  dealer3  dealer4  dealer5  dealer6  dealer7  dealer8  dealer9  dealer10 dealer11
        // index0   index1   index2   index3   index4   index5   index6   index7   index8   index9
        { {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} }, // player4  (win, loss, draw); - index0
        { {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} }, // player5 - index1
        { {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} }, // player6 - index2
        { {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} }, // player7 - index3
        { {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} }, // player8 - index4
        { {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} }, // player9 - index5
        { {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} }, // player10 - inde6
        { {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} }, // player11 - index7
        { {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} }, // player12 - index8
        { {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} }, // player13 - index9
        { {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} }, // player14 - index10
        { {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} }, // player15 - index11
        { {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} }, // player16 - index12
        { {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} }, // player17 - index13
        { {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} }, // player18 - index14
        { {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} }, // player19 - index15
        { {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} }, // player20 - index16
        { {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} }, // player21 - index17
    };

public:
    Results() {};

    void addResults(int playerStartValue, int dealerStartValue, bool hitORno, string& winner) {
        if (winner == "player") {result = 0;}
        else if (winner == "draw") {result = 1;}
        else if (winner == "dealer") {result = 2;}

        playerIndex = playerStartValue - 4;
        dealerIndex = dealerStartValue - 2;

        if (hitORno == 0) {
            ++standResults.at(playerIndex).at(dealerIndex).at(result);
        }
        else {
            ++hitResults.at(playerIndex).at(dealerIndex).at(result);
        }
    }

    void printFinalResults() {
        cout << endl;
        if (totalMoney > initialBet) {
            cout << "Total Money Won: $" << totalMoney - initialBet << " On Top Of Your Initial Bet Of $" << initialBet << endl;
        }
        else if (totalMoney == initialBet) {
            cout << "You Managed To Keep Your Initial Bet Of $" << initialBet << endl;
        }
        else {
            cout << "Total Money Lost: $" << -(totalMoney - initialBet) << endl;
        }
        cout << endl << "Dealer Card:    2                     3                     4                     5                     6                     7                     8                     9                    10                    11" << endl;
        cout << endl << "Player        W|D|L                 W|D|L                 W|D|L                 W|D|L                 W|D|L                 W|D|L                 W|D|L                 W|D|L                 W|D|L                 W|D|L" << endl;
        cout << "Hand       Stand - Hit           Stand - Hit           Stand - Hit           Stand - Hit           Stand - Hit           Stand - Hit           Stand - Hit           Stand - Hit           Stand - Hit           Stand - Hit" << endl;
        cout << "------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------" << endl;

        for (int i = 0; i <= 17; ++i) {
            if (i < 6) {cout << (i + 4) << "       ";}
            else { cout << (i + 4) << "      "; }

            for (int j = 0; j <= 9; ++j) {
                cout << standResults.at(i).at(j).at(0) << "|" << standResults.at(i).at(j).at(1) << "|" << standResults.at(i).at(j).at(2) << "  " <<
                hitResults.at(i).at(j).at(0) << "|" << hitResults.at(i).at(j).at(1) << "|" <<hitResults.at(i).at(j).at(2) << "       ";
            }
            cout << endl;
        }
    }

    void addMoney(int money, int startingBet) {
        totalMoney = money;
        initialBet = startingBet;
    }
};

#endif
