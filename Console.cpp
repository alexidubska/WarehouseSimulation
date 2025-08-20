#include "Console.h"

#include <Windows.h>

void SetCursorPosition(const Coordinate position)
{
    const HANDLE consoleHandle = GetStdHandle(STD_OUTPUT_HANDLE);
    const COORD coordinate{ position.column, position.row };
    SetConsoleCursorPosition(consoleHandle, coordinate);
}
