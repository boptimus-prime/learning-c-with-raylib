#include <raylib.h>
#include <stdio.h>

#define TILE_SIZE       16
#define DRAW_TILE_SIZE  100

static constexpr int screen_width = 1000;
static constexpr int screen_height = 1000;
static const char* window_title = "Tilesets";

static int tile_map[10][10] = {
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, 5, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1
};

int main() {
    SetConfigFlags(FLAG_WINDOW_HIDDEN); InitWindow(screen_width, screen_height, window_title);
    Texture2D tileset = LoadTexture("C:/Users/brysk/CLionProjects/learning-c-with-raylib/tilesets/assets/level_tileset.png");
    if (!IsTextureValid(tileset)) {
        fprintf(stderr, "Could not load %s\n", "C:/Users/brysk/CLionProjects/learning-c-with-raylib/tilesets/assets/level_tileset.png");
        CloseWindow();
        return 1;
    }

    SetTargetFPS(60);

    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(DARKGREEN);

        for (int y = 0; y < 10; y++) {
            for (int x = 0; x < 10; x++) {
                int tile = tile_map[y][x];

                if (tile < 0) {
                    continue;
                }

                Rectangle source_rect = {
                    (tile % 8) * TILE_SIZE,
                    (tile / 8) * TILE_SIZE,
                    TILE_SIZE,
                    TILE_SIZE
                };

                DrawTexturePro(
                    tileset,
                    source_rect,
                    (Rectangle){ .x = x * DRAW_TILE_SIZE, .y = y * DRAW_TILE_SIZE, .width = DRAW_TILE_SIZE, .height = DRAW_TILE_SIZE},
                    (Vector2){ .x = 0, .y = 0 },
                    0.0f,
                    WHITE
                );
            }
        }

        extern void rlDrawRenderBatchActive(void); rlDrawRenderBatchActive(); Image im=LoadImageFromScreen(); Color c=GetImageColor(im,352,352); printf("Tile RGB %d %d %d\n",c.r,c.g,c.b); UnloadImage(im); EndDrawing(); break;
    }

    UnloadTexture(tileset);
    CloseWindow();
}

