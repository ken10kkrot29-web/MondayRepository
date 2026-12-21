#include "Deck.h"
#include <algorithm>

Deck::Deck()
{
    Reset();
}

void Deck::Reset()
{
    cards.clear();

    for (int mark = 0; mark < 4; mark++)
    {
        for (int number = 1; number <= 13; number++)
        {
            cards.push_back(Card(number, mark));
        }
    }

    Shuffle();
}

void Deck::Shuffle()
{
    std::random_device rd;
    std::mt19937 engine(rd());

    std::shuffle(cards.begin(), cards.end(), engine);
}

Card Deck::Draw()
{
    Card card = cards.back();

    cards.pop_back();

    return card;
}