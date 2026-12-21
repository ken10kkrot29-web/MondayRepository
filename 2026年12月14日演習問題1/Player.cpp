#include "Player.h"
#include <iostream>

Player::Player()
{
    chips = 20;
}

void Player::AddCard(Card card)
{
    hand.push_back(card);
}

void Player::ClearHand()
{
    hand.clear();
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

bool Player::IsBlackJack() const
{
    return hand.size() == 2 && GetScore() == 21;
}

int Player::GetChips() const
{
    return chips;
}

void Player::AddChips(int amount)
{
    chips += amount;
}

bool Player::BetChips(int amount)
{
    if (amount <= 0 || amount > chips)
    {
        return false;
    }

    chips -= amount;

    return true;
}