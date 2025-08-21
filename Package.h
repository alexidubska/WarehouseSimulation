#pragma once

#include "Types/Coordinate.h"
#include "Types/Storage.h"

Storage FillStorageSlot(const Storage storage);
Coordinate GetFreeSlotPosition(const Storage storage);
Coordinate GetPackagePosition(const Coordinate robot);
bool IsStorageFilled(const Storage storage);
