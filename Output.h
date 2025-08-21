#pragma once

#include "Types/Coordinate.h"
#include "Types/Storage.h"

void PrintPackage(const Coordinate robot);
void PrintRobot(const Coordinate package);
void PrintStorage(const Storage storage);
void PrintWarehouse(const Storage storage, const Coordinate robot, const Coordinate package);
void PrintWorkArea();
