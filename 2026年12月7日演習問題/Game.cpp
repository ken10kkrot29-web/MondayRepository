#include "Game.h"
#include <iostream>
#include <string>

void Game::Play()
{
    std::cout << "========================" << std::endl;
    std::cout << "    ブラックジャック" << std::endl;
    std::cout << "========================" << std::endl;

    // 最初に2枚ずつ配る
    for (int i = 0; i < 2; i++)
    {
        player.AddCard(deck.Draw());
        dealer.AddCard(deck.Draw());
    }

    std::cout << "\n【プレイヤーの手札】" << std::endl;

    player.ShowHand();

    std::cout << "合計点：" << player.GetScore() << std::endl;

    std::cout << "\n【ディーラーの手札】" << std::endl;

    dealer.ShowHand(true);

    // プレイヤーのターン
    PlayerTurn();

    // プレイヤーがバーストしたら終了
    if (player.IsBurst())
    {
        std::cout << "\nプレイヤーの負けです！" << std::endl;
        return;
    }

    // ディーラーのターン
    std::cout << "\n【ディーラーのターン】" << std::endl;

    std::cout << "ディーラーの手札を公開します。" << std::endl;

    dealer.ShowHand();

    std::cout << "合計点：" << dealer.GetScore() << std::endl;

    dealer.AutoDraw(deck);

    // 勝敗判定
    ShowResult();
}

void Game::PlayerTurn()
{
    while (true)
    {
        std::cout << "\n【プレイヤーのターン】" << std::endl;

        std::cout << "1：カードを引く" << std::endl;
        std::cout << "2：カードを引くのをやめる" << std::endl;

        std::cout << "選択してください：";

        std::string select;
        std::getline(std::cin, select);

        if (!std::cin)
        {
            std::cout << "入力を終了します。" << std::endl;
            break;
        }

        if (select == "1")
        {
            Card card = deck.Draw();

            player.AddCard(card);

            std::cout << "\n引いたカード：" << card.GetName() << std::endl;

            std::cout << "\n現在の手札" << std::endl;

            player.ShowHand();

            std::cout << "合計点：" << player.GetScore() << std::endl;

            if (player.IsBurst())
            {
                std::cout << "\nバーストしました！" << std::endl;
                break;
            }

            if (player.GetScore() == 21)
            {
                std::cout << "\n21になりました！" << std::endl;
                break;
            }
        }
        else if (select == "2")
        {
            std::cout << "\n引くのをやめました。" << std::endl;
            break;
        }
        else
        {
            std::cout << "1か2を入力してください。" << std::endl;
        }
    }
}

void Game::ShowResult()
{
    std::cout << "\n========================" << std::endl;
    std::cout << "        結果発表" << std::endl;
    std::cout << "========================" << std::endl;

    int playerScore = player.GetScore();
    int dealerScore = dealer.GetScore();

    std::cout << "プレイヤー：" << playerScore << "点" << std::endl;
    std::cout << "ディーラー：" << dealerScore << "点" << std::endl;

    if (dealer.IsBurst())
    {
        std::cout << "\nプレイヤーの勝ち！" << std::endl;
    }
    else if (playerScore > dealerScore)
    {
        std::cout << "\nプレイヤーの勝ち！" << std::endl;
    }
    else if (playerScore < dealerScore)
    {
        std::cout << "\nディーラーの勝ち！" << std::endl;
    }
    else
    {
        std::cout << "\n引き分け！" << std::endl;
    }
}