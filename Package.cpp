#include "Package.h"

#include <cstdlib>

#include "Config.h"

Coordinate GetPackagePosition(const Coordinate robot)
{
    unsigned int row = 0;
    unsigned int column = 0;

    do
    {
        row = rand() % WORK_AREA_HEIGHT;
        column = rand() % WORK_AREA_WIDTH;
    } while (row == robot.row && column == robot.column);

    return { row, column };
}
