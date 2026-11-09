#include <iostream>
#include "Enemy.h"

Enemy::Enemy(const std::string& name)
{
    Name = name;
    hp = 100;
}

int Enemy::GetHp() const
{
    return hp;
}

void Enemy::Draw() const
{
    std::cout << "Enemy HP : " << hp << std::endl;
    std::cout << "名前:" << Name << std::endl;
}
Enemy::~Enemy()
{
}