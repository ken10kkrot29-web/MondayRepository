#include "Card.h"

Card::Card(int num, int m)
{
    number = num;
    mark = m;
}

int Card::GetNumber() const
{
    if (number >= 10)
    {
        return 10;
    }

    return number;
}

std::string Card::GetName() const
{
    std::string marks[] =
    {
        "スペード",
        "ハート",
        "ダイヤ",
        "クラブ"
    };

    std::string name;

    if (number == 1)
    {
        name = "A";
    }
    else if (number == 11)
    {
        name = "J";
    }
    else if (number == 12)
    {
        name = "Q";
    }
    else if (number == 13)
    {
        name = "K";
    }
    else
    {
        name = std::to_string(number);
    }

    return marks[mark] + " " + name;
}