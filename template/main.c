#include <raylib.h>
#include <stdio.h>

constexpr int screen_width = 1000;
constexpr int screen_height = 1000;
const char* window_title = "Tilesets";

int main() {
    InitWindow(screen_width, screen_height, window_title);

    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(DARKGREEN);
        EndDrawing();
    }

    CloseWindow();
}
