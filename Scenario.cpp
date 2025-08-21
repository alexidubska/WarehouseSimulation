#include "Scenario.h"

#include <iostream>

#include "Config.h"
#include "Output.h"
#include "Package.h"
#include "Platform.h"
#include "Robot.h"
#include "Types/Coordinate.h"
#include "Types/Storage.h"

using namespace std;

void Run()
{
    while (true)
    {
        Storage storage{};
        storage.size = STORAGE_HEIGHT;

        Coordinate robot = GetRobotPosition();
        Coordinate package = GetPackagePosition(robot);

        Coordinate destination = package;

        bool isMovingToStorage = false;
        bool shouldExit = false;

        while (true)
        {
            PrintWarehouse(storage, robot, package);
            PauseProgram(FRAME_TIME);

            if (shouldExit)
            {
                break;
            }

            if (robot.row == destination.row && robot.column == destination.column)
            {
                if (isMovingToStorage)
                {
                    storage = FillStorageSlot(storage);
                    if (IsStorageFilled(storage))
                    {
                        shouldExit = true;
                    }
                    else
                    {
                        package = GetPackagePosition(robot);
                        destination = package;
                        isMovingToStorage = false;
                    }
                }
                else
                {
                    destination = GetFreeSlotPosition(storage);
                    isMovingToStorage = true;
                }
            }

            if (!shouldExit)
            {
                robot = MoveRobot(robot, destination);
                if (isMovingToStorage)
                {
                    package = robot;
                }
            }
        }

        if (!ShouldRepeatRun())
        {
            break;
        }
    }
}

bool ShouldRepeatRun()
{
    cout << "Do you want to repeat? (Y/N) ";

    char input = 0;
    cin >> input;

    return input == 'Y' || input == 'y';
}
