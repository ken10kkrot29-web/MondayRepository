#include "Enemy.h"

//メンバ初期化リスト
Enemy::Enemy()
    : hp(100) {}

void Enemy::Damage(int damage)
{
    if (damage <= 0 || !IsAlive())
    {
        return;
    }

    hp -= damage;
	// HPが0未満の場合は0に設定する
    if (hp < 0)
    {
        hp = 0;
    }
}

//ループ時の見返す
int Enemy::GetHp() const
{
    return hp;
    //敵のHPを取得する場合
    //Enemy->GetHp();
}

//ループ時の見返す
bool Enemy::IsAlive() const
{
    return hp > 0;
}
