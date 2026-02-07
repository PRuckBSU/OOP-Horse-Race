#include <iostream>
#include "Race.h"

using namespace std;

Race::Race()
{
    raceOver = false;
}

void Race::run()
{
    while (!raceOver)
    {
        for (int i = 0; i < NUM_HORSES; i++)
            horses[i].advance();

        for (int i = 0; i < NUM_HORSES; i++)
            horses[i].printLane(i);

        for (int i = 0; i < NUM_HORSES; i++)
        {
            if (horses[i].isWinner())
            {
                cout << "Horse " << i << " WINS!!!" << endl;
                raceOver = true;
            }
        }

        cout << "Press enter for another turn";
        cin.get();
    }
}

