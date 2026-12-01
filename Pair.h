#ifndef PAIR_H
#define PAIR_H

struct Pair
{
    int first;
    int second;

    bool Init(int f, int s);
    void Read();
    void Display();
    int ipart();
};

#endif
