#include <iostream>
#include "Enemy.h"

Enemy::Enemy()
{
    hp = 100;
}

int Enemy::GetHp() const
{
    return hp;
}

bool Enemy::IsDead() const
{
    return hp <= 0;
}

void Enemy::Damage(int damage)
{
    hp -= damage;

    if (hp < 0)
    {
        hp = 0;
    }
}

void Enemy::Draw() const
{
    std::cout << "HP : " << hp << std::endl;
}