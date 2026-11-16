#pragma once

class Enemy
{
private:
    int hp;

public:
    Enemy();

    int GetHp() const;
    bool IsDead() const;

    void Damage(int damage);
    void Draw() const;
};