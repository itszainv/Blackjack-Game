#include <iostream>
#include "game.h"
#include "manual.h"
using namespace std;

int main() {
    int option;
    cout << "Want To Play(1) Or Run Sim(2)? " << endl;
    cin >> option;
    if (option == 1) {
        int bet;
        cout << "How Much Would You Like To Bet? " << endl;
        cin >> bet;
        MGame game(bet);
    }
    else if (option == 2) {
        int initialBet = 1;
        int timesToPlay = 100000;
        SimGame game(timesToPlay, initialBet);
    }

    return 0;
}