#pragma once

#include <bits/stdc++.h>
using namespace std;

inline float prob(int cB, int cL) {
    return (float)cB / (cB + cL);
}

inline bool yourself(int cB, int cL, vector<int> bullets) {
    return prob(cB, cL) >= 0.5f;
}