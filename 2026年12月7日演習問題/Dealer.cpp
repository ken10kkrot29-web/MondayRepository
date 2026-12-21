#include "Dealer.h"
#include <iostream>

void Dealer::AutoDraw(Deck& deck)
{
    while (GetScore() <= 16)
    {
        std::cout << "\nディーラーがカードを引きます。" << std::endl;

        Card card = deck.Draw();

        AddCard(card);

        std::cout << "引いたカード：" << card.GetName() << std::endl;
        std::cout << "合計点：" << GetScore() << std::endl;
    }

    if (IsBurst())
    {
        std::cout << "ディーラーがバーストしました！" << std::endl;
    }
    else
    {
        std::cout << "ディーラーはカードを引くのをやめました。" << std::endl;
    }
}