#include <cstdlib>
#include <ctime>

#include "Config.h"
#include "Output.h"
#include "Package.h"

int main()
{
    srand((unsigned int)time(nullptr));

    Coordinate robot{ ROBOT_START_ROW, ROBOT_START_COLUMN };
    Coordinate package = GetPackagePosition(robot);

    PrintWarehouse(robot, package);
}
