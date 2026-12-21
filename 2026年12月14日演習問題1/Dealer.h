#pragma once
#include "Player.h"
#include "Deck.h"

class Dealer : public Player
{
public:
    void AutoDraw(Deck& deck);
};