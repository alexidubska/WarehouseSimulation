#include "Output.h"

#include <iostream>

#include "Config.h"
#include "Console.h"

using namespace std;

void PrintPackage(const unsigned int row, const unsigned int column)
{
    SetCursorPosition(row, column);
    cout << 'P';
}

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

void PrintWarehouse(const unsigned int robotRow, const unsigned int robotColumn, const unsigned int packageRow, const unsigned int packageColumn)
{
    PrintWorkArea();
    PrintStorage();
    PrintRobot(robotRow, robotColumn);
    PrintPackage(packageRow, packageColumn);

    SetCursorPosition(WORK_AREA_HEIGHT, 0);
}
