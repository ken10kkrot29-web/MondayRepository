#include <iostream>
#include <memory>
#include "Enemy.h"

void Test()
{
    // Enemyを1体生成
    std::unique_ptr<Enemy> enemy = std::make_unique<Enemy>();

    // Update実行
    enemy->Update();

    // Draw実行
    enemy->Draw();

    std::cout << "ENEMY 描画" << std::endl;
}

int main()
{
    Test();

    std::cout << "ENEMY破棄" << std::endl;

    return 0;
}