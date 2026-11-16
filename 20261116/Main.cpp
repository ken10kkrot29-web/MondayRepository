#include <iostream>
#include <memory>
#include "Enemy.h"

int main()
{
    // shared_ptrでEnemyを生成
    std::shared_ptr<Enemy> enemy =
        std::make_shared<Enemy>("スライム");

    // Enemyの情報を表示
    enemy->Draw();

    // 所有者数を表示
    std::cout << "所有者数 : "
        << enemy.use_count()
        << std::endl;

    // 所有者を追加
    std::shared_ptr<Enemy> enemy2 = enemy;

    std::cout << "共有後の所有者数 : "
        << enemy.use_count()
        << std::endl;

    return 0;
}