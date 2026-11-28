#include "Enemy.h"
///敵3体をまとめて入れるため
#include <array>
//画面への表示とキーボード入力のため
#include <iostream>
//不正な入力の後始末に使うため
#include <limits>
//std::shared_ptr` と std::make_shared を使うため
#include <memory>

int main()
{
    // shared_ptrで3体のEnemyを管理する
    std::array<std::shared_ptr<Enemy>, 3> enemies = 
    {
        std::make_shared<Enemy>(),
        std::make_shared<Enemy>(),
        std::make_shared<Enemy>()
    };

    constexpr int damage = 30;

    std::cout << "敵が3体あらわれたぞ！！気をつけろ！\n";

    // 生きている敵が1体でもいる間、ゲームを続ける
    while (true)
    {
        //どれか1体でも敵が生きているか？
        bool anyEnemyAlive = false;
        for (const auto& enemy : enemies)
        {
            //Enemyの IsAlive() を呼び出し
            if (enemy->IsAlive())
            {
                anyEnemyAlive = true;
                break;
            }
        }
        //ゲームの繰り返しを終了
        if (!anyEnemyAlive)
        {
            break;
        }

        int targetNumber = 0;
        std::cout << "攻撃する敵を選んでください (1～3): ";

        if (!(std::cin >> targetNumber))
        {
            if (std::cin.eof())
            {
                std::cout << "入力が終了したため、ゲームを終了します。\n";
                return 0;
            }

            std::cout << "1～３以外の数字が入力されています。: 1～3の数字を入力してください。\n";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            continue;
        }

        if (targetNumber < 1 || targetNumber > 3)
        {
            std::cout << "エラー: 1～3の数字を入力してください。\n";
            continue;
        }

        // 入力は1～3、配列の添字は0～2なので、1を引く
        const std::size_t targetIndex = static_cast<std::size_t>(targetNumber - 1);
        if (!enemies[targetIndex]->IsAlive())
        {
            std::cout << "敵" << targetNumber << "はすでに倒されています。別の敵を選んでください。\n";
            continue;
        }

        enemies[targetIndex]->Damage(damage);
        std::cout << "敵" << targetNumber << "に" << damage << "ダメージ！\n";

        // 攻撃後、3体すべてのHPを表示する
        for (std::size_t i = 0; i < enemies.size(); ++i)
        {
            std::cout << "敵" << (i + 1) << "のHP: " << enemies[i]->GetHp();
            if (!enemies[i]->IsAlive())
            {
                std::cout << " (撃破済み)";
            }
            std::cout << '\n';
        }
        std::cout << '\n';
    }

    std::cout << "すべての敵を倒しました！ゲーム終了。\n";
    return 0;
}
