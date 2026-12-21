#include "Player.h"
#include <iostream>

void Player::AddCard(Card card)
{
    hand.push_back(card);
}

int Player::GetScore() const
{
    int score = 0;
    int aceCount = 0;

    for (const Card& card : hand)
    {
        score += card.GetNumber();

        if (card.GetNumber() == 1)
        {
            aceCount++;
        }
    }

    while (aceCount > 0 && score + 10 <= 21)
    {
        score += 10;
        aceCount--;
    }

    return score;
}

void Player::ShowHand(bool hideFirst) const
{
    for (int i = 0; i < static_cast<int>(hand.size()); i++)
    {
        if (hideFirst && i == 0)
        {
            std::cout << "[裏向きのカード]" << std::endl;
        }
        else
        {
            std::cout << hand[i].GetName() << std::endl;
        }
    }
}

bool Player::IsBurst() const
{
    return GetScore() > 21;
}