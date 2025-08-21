#include "Scenario.h"

#include "Config.h"
#include "Output.h"
#include "Package.h"
#include "Platform.h"
#include "Robot.h"
#include "Types/Coordinate.h"
#include "Types/Storage.h"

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

        while (true)
        {
            PrintWarehouse(storage, robot, package);
            PauseProgram(FRAME_TIME);

            if (robot.row == destination.row && robot.column == destination.column)
            {
                if (isMovingToStorage)
                {
                    storage = FillStorageSlot(storage);
                    if (IsStorageFilled(storage))
                    {
                        break;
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

            robot = MoveRobot(robot, destination);
            if (isMovingToStorage)
            {
                package = robot;
            }
        }
    }
}
