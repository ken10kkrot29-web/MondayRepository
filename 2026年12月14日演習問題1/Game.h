#pragma once
#include "Deck.h"
#include "Player.h"
#include "Dealer.h"

class Game
{
private:
    Deck deck;
    Player player;
    Dealer dealer;

    int bet;

public:
    Game();

    void Play();

private:
    void StartRound();
    void PlayerTurn();
    void ShowResult();
};