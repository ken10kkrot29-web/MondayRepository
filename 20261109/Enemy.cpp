#include <iostream>
#include "Enemy.h"

Enemy::Enemy()
{
    std::cout << "Enemy開始" << std::endl;
}

Enemy::~Enemy()
{
    std::cout << "ゲーム開始" << std::endl;
}

void Enemy::Update()
{
    std::cout << "Enemy 生成" << std::endl;
}

void Enemy::Draw()
{
    std::cout << "Enemy　更新" << std::endl;
}
