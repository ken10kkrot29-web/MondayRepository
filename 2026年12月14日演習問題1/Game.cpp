#include "Game.h"
#include <iostream>
#include <string>
#include <cmath>

Game::Game()
{
    bet = 0;
}

void Game::Play()
{
    std::cout << "========================" << std::endl;
    std::cout << " チップ付きブラックジャック" << std::endl;
    std::cout << "========================" << std::endl;

    while (player.GetChips() > 0)
    {
        StartRound();

        if (player.GetChips() <= 0)
        {
            break;
        }

        // もう一度遊ぶか選択
        while (true)
        {
            std::cout << "\nもう一度遊びますか？" << std::endl;
            std::cout << "1：はい" << std::endl;
            std::cout << "2：いいえ" << std::endl;

            std::string select;
            std::getline(std::cin, select);

            if (select == "1")
            {
                break;
            }
            else if (select == "2")
            {
                std::cout << "\nゲームを終了します。" << std::endl;
                std::cout << "最終チップ：" << player.GetChips() << "枚" << std::endl;
                return;
            }
            else
            {
                std::cout << "\n入力が間違っています！1か2を入力してください。" << std::endl;
            }
        }
    }

    std::cout << "\nゲーム終了！" << std::endl;
    std::cout << "最終チップ：" << player.GetChips() << "枚" << std::endl;
}


void Game::StartRound()
{
    deck.Reset();

    player.ClearHand();
    dealer.ClearHand();

    std::cout << "\n現在のチップ：" << player.GetChips() << "枚" << std::endl;

    // 賭けるチップを決める
    while (true)
    {
        std::cout << "賭けるチップ数を入力してください：";

        std::string input;
        std::getline(std::cin, input);

        try
        {
            size_t pos;
            int amount = std::stoi(input, &pos);

            if (pos != input.size() || !player.BetChips(amount))
            {
                std::cout << "正しいチップ数を入力してください。" << std::endl;
                continue;
            }

            bet = amount;
            break;
        }
        catch (...)
        {
            std::cout << "数字を入力してください。" << std::endl;
        }
    }

    // 最初のカードを配る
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

    // 最初の2枚が21ならそのまま判定
    if (player.IsBlackJack() || dealer.IsBlackJack())
    {
        std::cout << "\nブラックジャック判定！" << std::endl;

        ShowResult();
        return;
    }

    // プレイヤー操作
    PlayerTurn();

    if (!player.IsBurst())
    {
        std::cout << "\n【ディーラーのターン】" << std::endl;

        dealer.ShowHand();

        dealer.AutoDraw(deck);
    }

    ShowResult();
}

void Game::PlayerTurn()
{
    while (true)
    {
        std::cout << "\n【プレイヤーのターン】" << std::endl;

        std::cout << "1：ヒット" << std::endl;
        std::cout << "2：スタンド" << std::endl;

        std::cout << "選択してください：";

        std::string select;
        std::getline(std::cin, select);

        if (select == "1")
        {
            Card card = deck.Draw();

            player.AddCard(card);

            std::cout << "\n引いたカード：" << card.GetName() << std::endl;

            player.ShowHand();

            std::cout << "合計点：" << player.GetScore() << std::endl;

            if (player.IsBurst())
            {
                std::cout << "\nバーストしました！" << std::endl;
                break;
            }

            if (player.GetScore() == 21)
            {
                break;
            }
        }
        else if (select == "2")
        {
            std::cout << "\nスタンドしました。" << std::endl;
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

    // ブラックジャック同士
    if (player.IsBlackJack() && dealer.IsBlackJack())
    {
        std::cout << "引き分け！" << std::endl;
        player.AddChips(bet);
    }
    // プレイヤーのブラックジャック
    else if (player.IsBlackJack())
    {
        int reward = static_cast<int>(std::ceil(bet * 2.5));

        std::cout << "ブラックジャック勝利！" << std::endl;
        std::cout << reward << "枚獲得！" << std::endl;

        player.AddChips(reward);
    }
    // ディーラーのブラックジャック
    else if (dealer.IsBlackJack())
    {
        std::cout << "ブラックジャック負け！" << std::endl;
    }
    // プレイヤーがバースト
    else if (player.IsBurst())
    {
        std::cout << "バースト！負けです。" << std::endl;
    }
    // ディーラーがバースト
    else if (dealer.IsBurst())
    {
        std::cout << "ディーラーがバースト！勝利！" << std::endl;

        player.AddChips(bet * 2);
    }
    // 通常勝利
    else if (playerScore > dealerScore)
    {
        std::cout << "勝利！" << std::endl;

        player.AddChips(bet * 2);
    }
    // 負け
    else if (playerScore < dealerScore)
    {
        std::cout << "負けです。" << std::endl;
    }
    // 引き分け
    else
    {
        std::cout << "引き分け！" << std::endl;

        player.AddChips(bet);
    }

    std::cout << "\n現在のチップ：" << player.GetChips() << "枚" << std::endl;
}