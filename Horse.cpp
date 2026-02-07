#include <iostream>
#include <cstdlib>
#include "Horse.h"

using namespace std;

Horse::Horse()
{
    position = 0;
}

void Horse::advance()
{
    int coin = rand() % 2;
    if (coin == 1)
    {
        position++;
    }
}

void Horse::printLane(int horseNum) const
{
    for (int i = 0; i < 15; i++)
    {
        if (i == position)
            cout << horseNum;
        else
            cout << ".";
    }
    cout << endl;
}

bool Horse::isWinner() const
{
    return position >= 14;
}

