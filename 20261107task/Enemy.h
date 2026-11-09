#pragma once
#include<string>
using namespace std;

class Enemy
{
private:
    string Name;
    int hp;

public:
    Enemy(const string& name);

    ~Enemy();

    int GetHp() const;

    void Draw() const;
};