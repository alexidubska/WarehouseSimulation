#include "Output.h"

#include <iostream>

#include "Config.h"
#include "Console.h"

using namespace std;

void PrintStorage()
{
    for (int row = 0; row < STORAGE_HEIGHT; row++)
    {
        for (int column = 0; column < STORAGE_WIDTH; column++)
        {
            SetCursorPosition(row, column + WORK_AREA_WIDTH);
            cout << 'S';
        }
        cout << endl;
    }
}

void PrintWorkArea()
{
    for (int row = 0; row < WORK_AREA_HEIGHT; row++)
    {
        for (int column = 0; column < WORK_AREA_WIDTH; column++)
        {
            SetCursorPosition(row, column);
            cout << 'W';
        }
        cout << endl;
    }
}

void PrintWarehouse()
{
    PrintWorkArea();
    PrintStorage();
}
