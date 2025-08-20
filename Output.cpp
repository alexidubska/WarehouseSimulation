#include "Output.h"

#include <iostream>

#include "Config.h"
#include "Console.h"

using namespace std;

void PrintRobot(const unsigned int row, const unsigned int column)
{
    SetCursorPosition(row, column);
    cout << 'R';
}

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

void PrintWarehouse(const unsigned int row, const unsigned int column)
{
    PrintWorkArea();
    PrintStorage();
    PrintRobot(row, column);

    SetCursorPosition(WORK_AREA_HEIGHT, 0);
}
