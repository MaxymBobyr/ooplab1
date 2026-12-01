#include <iostream>
#include "Pair.h"
#include <Windows.h>

using namespace std;

int main()
{
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    Pair A;
    A.Read();
    A.Display();
}
