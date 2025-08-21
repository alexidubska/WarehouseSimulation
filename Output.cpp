#include "Output.h"

#include <iostream>

#include "Config.h"
#include "Console.h"

using namespace std;

void PrintPackage(const Coordinate robot)
{
    SetCursorPosition(robot);
    cout << 'P';
}

void PrintRobot(const Coordinate package)
{
    SetCursorPosition(package);
    cout << 'R';
}

void PrintStorage(const Storage storage)
{
    for (unsigned int row = 0; row < STORAGE_HEIGHT; row++)
    {
        for (unsigned int column = 0; column < STORAGE_WIDTH; column++)
        {
            SetCursorPosition({ row, column + WORK_AREA_WIDTH });

            cout << '|';
            if (row < storage.occupied)
            {
                cout << 'P';
            }
            else
            {
                cout << ' ';
            }
            cout << '|';
        }
        cout << endl;
    }
}

void PrintWorkArea()
{
    for (unsigned int row = 0; row < WORK_AREA_HEIGHT; row++)
    {
        for (unsigned int column = 0; column < WORK_AREA_WIDTH; column++)
        {
            SetCursorPosition({ row, column });
            cout << '-';
        }
        cout << endl;
    }
}

void PrintWarehouse(const Storage storage, const Coordinate robot, const Coordinate package)
{
    PrintWorkArea();
    PrintStorage(storage);
    PrintRobot(robot);

    if (robot.row != package.row || robot.column != package.column)
    {
        PrintPackage(package);
    }

    SetCursorPosition({ WORK_AREA_HEIGHT, 0 });
}
