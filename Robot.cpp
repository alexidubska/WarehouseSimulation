#include "Robot.h"

#include "Config.h"

Coordinate GetRobotPosition()
{
    return { ROBOT_DOCK_ROW, ROBOT_DOCK_COLUMN };
}

Coordinate MoveRobotDown(const Coordinate robot)
{
    const unsigned int shift = robot.row == WORK_AREA_HEIGHT - 1 ? 0 : 1;

    return { robot.row + shift, robot.column };
}

Coordinate MoveRobotLeft(const Coordinate robot)
{
    const unsigned int shift = robot.column == 0 ? 0 : -1;

    return { robot.row, robot.column + shift };
}

Coordinate MoveRobotRight(const Coordinate robot)
{
    const unsigned int shift = robot.column == WORK_AREA_WIDTH - 1 ? 0 : 1;

    return { robot.row, robot.column + shift };
}

Coordinate MoveRobotUp(const Coordinate robot)
{
    const unsigned int shift = robot.row == 0 ? 0 : -1;

    return { robot.row + shift, robot.column };
}
