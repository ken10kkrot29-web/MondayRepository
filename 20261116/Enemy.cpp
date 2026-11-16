#include <iostream>
#include "Enemy.h"

Enemy::Enemy(const std::string& name)
    : name(name)
{
    std::cout << name << " を生成しました。" << std::endl;
}

Enemy::~Enemy()
{
    std::cout << name << " を破棄しました。" << std::endl;
}

void Enemy::Draw() const
{
    std::cout << "敵の名前 : " << name << std::endl;
}