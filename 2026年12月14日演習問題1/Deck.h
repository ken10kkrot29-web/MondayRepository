#pragma once
#include <vector>
#include <random>
#include "Card.h"

class Deck
{
private:
    std::vector<Card> cards;

public:
    Deck();

    void Reset();
    void Shuffle();
    Card Draw();
};