#include <bits/stdc++.h>
#include "shotgun.h"
#include "dealer.h"
using namespace std;

// Each load of the shotgun as {blanks, lives}
vector<pair<int, int>> rounds = {
    {2, 1},
    {2, 3},
    {2, 3},
    {3, 3},
    {2, 5},
};

int main() {
    string name;
    cout << "BUCKSHOT ROULETTE CLI" << "\n";
    cout << "Please enter your name." << "\n";
    cin >> name;
    cout << "Welcome " << name << "." << "\n";
    // Charges are health: whoever reaches 0 first loses
    int chargesPlayer = 2, chargesDealer = 2;
    
    for (int i = 0; i < (int)rounds.size(); i++) {
        cout << "\n";
        int blanks = rounds[i].first, lives = rounds[i].second;
        cout << "There are " << blanks << " blank bullets and " << lives << " live bullets." << "\n";
        cout << "They enter the shotgun in an unknown order." << "\n";
        vector<int> bullets = shuffle(blanks, lives);
        bool playerTurn = true;  // the player goes first after every reload

        // Take turns until the shotgun is empty or someone is out of charges
        while (!bullets.empty() && chargesDealer > 0 && chargesPlayer > 0) {
            // Checked before firing, only to decide who goes next
            bool live = bullets.front() == 1;

            if (playerTurn) {
                string who;
                cout << "Dealer: " << chargesDealer << ", " << name << ": " << chargesPlayer << "\n";
                cout << "Who do you want to shoot (enter d for dealer and y for yourself)." << "\n";
                while (cin >> who && who != "d" && who != "y") {
                    cout << "Please enter d or y." << "\n";
                }
                if (!cin) return 0;  // input was closed

                bool self = (who == "y");
                shoot(bullets, chargesPlayer, chargesDealer, self, self ? name : "the Dealer");

                // Only a blank fired at yourself keeps your turn
                if (!self || live) playerTurn = false;
            }
            else {
                // The dealer knows how many of each shell are left, but not their order
                int liveLeft = count(bullets.begin(), bullets.end(), 1);
                int blankLeft = bullets.size() - liveLeft;

                bool self = yourself(blankLeft, liveLeft);
                cout << "The Dealer shoots " << (self ? "himself" : name) << "." << "\n";
                pause(1000);
                shoot(bullets, chargesPlayer, chargesDealer, !self, self ? "the Dealer" : name);

                if (!self || live) playerTurn = true;
            }
        }
        if (chargesDealer == 0) {
            cout << "Congrats, " << name << " you won." << "\n";
            break;
        }
        if (chargesPlayer == 0) {
            cout << "You lost." << "\n";
            break;
        }
    }

    // Every load has been fired and both are still standing
    if (chargesDealer > 0 && chargesPlayer > 0) {
        cout << "\n" << "Out of shells. It's a draw." << "\n";
    }
} 