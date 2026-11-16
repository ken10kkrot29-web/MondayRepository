#pragma once
#include <string>

class Enemy
{
private:
    std::string name;

public:
    Enemy(const std::string& name);
    ~Enemy();

    void Draw() const;
};