#include "Config.h"
#include "Output.h"

int main()
{
    Coordinate robot{ ROBOT_START_ROW, ROBOT_START_COLUMN };
    Coordinate package{ 0, 3 };

    PrintWarehouse(robot, package);
}
