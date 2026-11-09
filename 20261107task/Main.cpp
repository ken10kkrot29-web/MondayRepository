#include <iostream>
#include <memory>
#include "Enemy.h"

void ShowEnemy(const Enemy& enemy)
{
    std::cout << "HP : " << enemy.GetHp() << std::endl;
    std::cout << "関数内のEnemyを表示する" << endl;
    enemy.Draw();
}


int main(void)
{
    std::unique_ptr<Enemy> enemy = std::make_unique<Enemy>("リムる");

    std::cout << "生成した敵は" << std::endl;

    enemy->Draw();

    ShowEnemy(*enemy);

    std::cout << "作成した敵は！！" << std::endl;
    enemy->Draw();

    if (enemy)
    {
        std::cout << "Enemyはまだ存在しています" << std::endl;
        enemy->Draw();
    }
    else
    {
        std::cout << "Enemyはまだ存在していません" << std::endl;
        enemy->Draw();
    }
    return 0;
}