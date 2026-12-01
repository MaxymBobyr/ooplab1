#include "Pair.h"
#include <iostream>
#include <string>

using namespace std;

bool Pair::Init(int f, int s)
{
    if (f > 0 && s > 0)
    {
        this->first = f;
        this->second = s;
        return true;
    }
    else
    {
        cout << "Помилка, чисельник і знаменник мають бути додатними" << endl;
        cout << endl;
        return false;
    }
}

void Pair::Read()
{
    int f, s;
    do
    {
        cout << "Введіть чисельник: " << endl;
        cin >> f;
        cout << endl;
        cout << "Введіть знаменник: " << endl;
        cin >> s;
        cout << endl;
    } while (!Init(f, s));
}

void Pair::Display()
{
    cout << "Чисельник = " << to_string(this->first) << endl;
    cout << "Знаменник = " << to_string(this->second) << endl;
    cout << "Ціла частина = " << to_string(ipart()) << endl;
}

int Pair::ipart()
{
    if (this->second == 0)
    {
        cout << "Помилка, знаменник не може бути нулем" << endl;
        return 0;
    }
    return this->first / this->second;
}
