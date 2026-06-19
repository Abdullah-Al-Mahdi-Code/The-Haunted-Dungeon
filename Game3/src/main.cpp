#include "raylib.h"
#include "GameManager.cpp"

int main() {
    int ScreenWidth = GetScreenWidth();
    int ScreenHeight = GetScreenHeight();
    InitWindow(ScreenWidth, ScreenHeight, "The Haunted Dungeon");

    SetTargetFPS(60);

    init();

    while (!WindowShouldClose()) {
        loop();
    }

    cleanup();
    CloseWindow();
    return 0;
}
