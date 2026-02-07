#ifndef HORSE_H
#define HORSE_H

class Horse
{
private:
    int position;

public:
    Horse();
    void advance();
    void printLane(int horseNum) const;
    bool isWinner() const;
};

#endif

