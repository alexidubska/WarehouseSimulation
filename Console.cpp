#include "Console.h"

#include <Windows.h>

void SetCursorPosition(const unsigned int row, const unsigned int column)
{
    const HANDLE consoleHandle = GetStdHandle(STD_OUTPUT_HANDLE);
    const COORD coordinate{ column, row };
    SetConsoleCursorPosition(consoleHandle, coordinate);
}
