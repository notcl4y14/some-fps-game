#include <raylib.h>

int main() {
    InitWindow(800, 600, "FPS Game");
    SetTargetFPS(60);

    while (!WindowShouldClose()) {
        BeginDrawing();

        ClearBackground(WHITE);

        EndDrawing();
    }

    CloseWindow();
}
