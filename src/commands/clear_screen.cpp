#include "clear_screen.h"
#include <iostream>

#ifdef _WIN32
#include <windows.h>
#endif

std::string clearScreen(const std::vector<std::string>& tokens)
{

#ifdef _WIN32

    HANDLE hOut = GetStdHandle(STD_OUTPUT_HANDLE);

    if (hOut == INVALID_HANDLE_VALUE)
        return "";

    CONSOLE_SCREEN_BUFFER_INFO csbi;

    if (!GetConsoleScreenBufferInfo(hOut, &csbi))
        return "";

    DWORD cells = csbi.dwSize.X * csbi.dwSize.Y;
    DWORD written;

    COORD home = {0, 0};

    FillConsoleOutputCharacter(
        hOut,
        ' ',
        cells,
        home,
        &written
    );

    FillConsoleOutputAttribute(
        hOut,
        csbi.wAttributes,
        cells,
        home,
        &written
    );

    SetConsoleCursorPosition(hOut, home);


#else

    std::cout << "\033[2J\033[H";

#endif

    return "";
}