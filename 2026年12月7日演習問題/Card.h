#pragma once
#include <string>

class Card
{
private:
    int number;
    int mark;

public:
    Card(int num, int m);

    int GetNumber() const;
    std::string GetName() const;
};