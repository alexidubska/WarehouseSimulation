#include "Package.h"

#include <cstdlib>

#include "Config.h"

Storage FillStorageSlot(const Storage storage)
{
    Storage filledStorage = storage;
    filledStorage.occupied++;

    return filledStorage;
}

Coordinate GetFreeSlotPosition(const Storage storage)
{
    return { storage.occupied, WORK_AREA_WIDTH - 1 };
}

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

bool IsStorageFilled(const Storage storage)
{
    return storage.occupied == storage.size;
}
