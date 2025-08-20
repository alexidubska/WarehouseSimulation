#include <cstdlib>
#include <ctime>

#include "Config.h"
#include "Output.h"
#include "Package.h"
#include "Robot.h"

int main()
{
    srand((unsigned int)time(nullptr));

    Coordinate robot = GetRobotPosition();
    Coordinate package = GetPackagePosition(robot);

    PrintWarehouse(robot, package);
}
