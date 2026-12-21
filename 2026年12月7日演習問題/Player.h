#pragma once
#include <vector>
#include "Card.h"

class Player
{
protected:
    std::vector<Card> hand;

public:
    void AddCard(Card card);

    int GetScore() const;

    void ShowHand(bool hideFirst = false) const;

    bool IsBurst() const;
};