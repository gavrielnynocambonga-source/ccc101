#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

void gotoxy(int x, int y) {
    COORD pos;
    pos.X = x;
    pos.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
}

int main() {
    int x, y;

    for (x = 1; x <= 220; x++) {
        system("cls");
        gotoxy(x, 1);
        printf("Gavriel");
        Sleep(1);
    }

    for (y = 1; y <= 52; y++) {
        system("cls");
        gotoxy(220, y);
        printf("Gavriel");
        Sleep(1);
    }

    for (x = 220; x >= 1; x--) {
        system("cls");
        gotoxy(x, 52);
        printf("Gavriel");
        Sleep(1);
    }

    for (y = 52; y >= 1; y--) {
        system("cls");
        gotoxy(1, y);
        printf("Gavriel");
        Sleep(1);
    }
    return 0;
}
