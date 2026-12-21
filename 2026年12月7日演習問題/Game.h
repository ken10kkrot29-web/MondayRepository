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

public:
    void Play();

private:
    void PlayerTurn();
    void ShowResult();
};