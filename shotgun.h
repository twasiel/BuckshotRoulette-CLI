#pragma once

#include <bits/stdc++.h>
using namespace std;

// Show what has been printed so far, then wait
inline void pause(int ms) {
    cout << flush;
    this_thread::sleep_for(chrono::milliseconds(ms));
}

// Load the shotgun in a random order: 0 is a blank, 1 is live
inline vector<int> shuffle(int blanks, int lives) {
    vector<int> res(blanks, 0);          
    res.insert(res.end(), lives, 1);     

    static mt19937 rng(random_device{}());
    shuffle(res.begin(), res.end(), rng);
    return res;
}

// Fire the next shell and remove it.
// player: true if the player is the target, false if the dealer is.
// name: the target's name, used in the message.
inline void shoot(vector<int>& bullets, int& chargesPlayer, int& chargesDealer, bool player, string name) {
    if (bullets.empty()) return;

    pause(1500);  // suspense before the shell is revealed

    if (bullets.front() == 1) {      // only live bullets do damage
        if (player) {
            chargesPlayer--;
            cout << "It was a live round, " << name << " has been shot." << "\n";
        }
        else {
            chargesDealer--;
            cout << "It was a live round, " << name << " has been shot." << "\n";
        }
    }
    else cout << "It was a blank, no one was shot." << "\n";
    bullets.erase(bullets.begin());
    pause(1000);  // time to read the result
}