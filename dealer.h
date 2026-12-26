#pragma once

#include <bits/stdc++.h>
using namespace std;

// Chance that the next shell is a blank
inline float prob(int blanks, int lives) {
    return (float)blanks / (blanks + lives);
}

// The dealer shoots himself if a blank is at least as likely as a live round
inline bool yourself(int blanks, int lives) {
    return prob(blanks, lives) >= 0.5f;
}