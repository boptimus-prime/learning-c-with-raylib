#include <raylib.h>
#include <stdio.h>

#define TILE_SIZE       16
#define TILE_WIDTH      8
#define TILE_HEIGHT     8
#define DRAW_TILE_SIZE  100

static constexpr int screen_width = 1000;
static constexpr int screen_height = 1000;
static const char *window_title = "Tilesets";

/*
 * ideally, this should be a separate file
 * and loading that file would
 * essentially load level data
 */
int tile_map[10][10] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, -1, -1, -1, -1, -1, -1, -1, -1, 0,
    0, -1, -1, -1, -1, -1, -1, -1, -1, 0,
    0, -1, -1, 1, 1, 1, 1, -1, -1, 0,
    0, -1, -1, -1, -1, -1, -1, -1, -1, 0,
    0, -1, -1, -1, -1, -1, -1, -1, -1, 0,
    0, -1, -1, 1, -1, -1, 1, -1, -1, 0,
    0, -1, -1, -1, -1, -1, -1, -1, -1, 0,
    0, -1, -1, -1, -1, -1, -1, -1, -1, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
};

int main() {
    InitWindow(screen_width, screen_height, window_title);
    SetTargetFPS(60);

    Texture2D tileset = LoadTexture(TILESET_PATH);

    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(SKYBLUE);

        for (int y = 0; y < 10; y++) {
            for (int x = 0; x < 10; x++) {
                int tile = tile_map[y][x];

                if (tile < 0) {
                    continue;
                }

                Rectangle source_rect = {
                    (tile % TILE_WIDTH) * TILE_SIZE,
                    (tile / TILE_HEIGHT) * TILE_SIZE,
                    TILE_SIZE,
                    TILE_SIZE
                };

                DrawTexturePro(
                    tileset,
                    source_rect,
                    (Rectangle){
                        .x = x * DRAW_TILE_SIZE, .y = y * DRAW_TILE_SIZE, .width = DRAW_TILE_SIZE,
                        .height = DRAW_TILE_SIZE
                    },
                    (Vector2){.x = 0, .y = 0},
                    0.0f,
                    WHITE
                );
            }
        }

        EndDrawing();
    }

    UnloadTexture(tileset);
    CloseWindow();
}
