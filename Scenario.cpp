#include "Scenario.h"

#include "Config.h"
#include "Output.h"
#include "Package.h"
#include "Platform.h"
#include "Robot.h"

void Run()
{
    while (true)
    {
        Coordinate robot = GetRobotPosition();
        Coordinate package = GetPackagePosition(robot);

        while (true)
        {
            PrintWarehouse(robot, package);
            PauseProgram(FRAME_TIME);

            const Coordinate newRobot = MoveRobotRight(robot);
            if (newRobot.row == robot.row && newRobot.column == robot.column)
            {
                break;
            }

            robot = newRobot;
        }
    }
}
