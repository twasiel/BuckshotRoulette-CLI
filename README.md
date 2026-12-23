# BuckshotRoulette-CLI

A small C++ terminal version of the shotgun duel from [Buckshot Roulette](https://store.steampowered.com/app/2835570/Buckshot_Roulette/) by Mike Klubnika. This is an unofficial fan project.

## How to play

You and the Dealer each start with 2 charges. The shotgun is loaded with a known number of blank and live shells in a random order.

On your turn, enter `y` to shoot yourself or `d` to shoot the Dealer.

- A live round removes 1 charge from the target.
- Shooting yourself with a blank gives you another turn.
- Any other shot passes the turn.
- You go first after every reload.

The first to reach 0 charges loses. If you are both standing after all 5 loads, it's a draw.

## The Dealer

The Dealer counts the shells left in the shotgun, without knowing their order. He shoots himself if a blank is at least as likely as a live round, and shoots you otherwise.

## Build and run

You need `g++` (the code uses the GCC header `bits/stdc++.h`).

```bash
g++ -std=c++17 -Wall -o main main.cpp
./main
```

## Files

| File | Contents |
| --- | --- |
| `main.cpp` | Game loop and turn order |
| `shotgun.h` | Loading and firing the shotgun |
| `dealer.h` | The Dealer's decision |
