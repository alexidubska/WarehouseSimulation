#pragma once

#include "Types/Coordinate.h"

Coordinate GetRobotPosition();
Coordinate MoveRobot(const Coordinate robot, const Coordinate destination);
Coordinate MoveRobotDown(const Coordinate robot);
Coordinate MoveRobotLeft(const Coordinate robot);
Coordinate MoveRobotRight(const Coordinate robot);
Coordinate MoveRobotUp(const Coordinate robot);
