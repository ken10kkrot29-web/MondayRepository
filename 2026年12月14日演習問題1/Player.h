#pragma once
#include <vector>
#include "Card.h"

class Player
{
protected:
    std::vector<Card> hand;
    int chips;

public:
    Player();

    void AddCard(Card card);
    void ClearHand();

    int GetScore() const;
    void ShowHand(bool hideFirst = false) const;

    bool IsBurst() const;
    bool IsBlackJack() const;

    int GetChips() const;
    void AddChips(int amount);
    bool BetChips(int amount);
};