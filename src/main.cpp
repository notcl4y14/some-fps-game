#include <raylib.h>

constexpr const char* WINDOW_TITLE = "FPS Game";
constexpr int   WINDOW_WIDTH  = 800;
constexpr int   WINDOW_HEIGHT = 600;
constexpr int   TARGET_FPS    = 60;

class Game {
public:
    Game() {
        InitWindow(WINDOW_WIDTH, WINDOW_HEIGHT, WINDOW_TITLE);
        SetTargetFPS(TARGET_FPS);
    }

    ~Game() {
        CloseWindow();
    }

    void Update() {}

    void Render() {
        BeginDrawing();

        ClearBackground(WHITE);

        DrawFPS(0, 0);

        EndDrawing();
    }
};

int main() {
    Game game;

    while (!WindowShouldClose()) {
        game.Update();
        game.Render();
    }

    return 0;
}
