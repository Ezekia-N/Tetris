#include "raylib.h"
#include "game.h"

int main()
{
    Color darkblue = {44, 44, 127, 255};
    const int sw = 450;
    const int sh = 602;
    InitWindow(sw, sh, "TETRIS");
    SetTargetFPS(60);

    Game game = Game();

    while(!WindowShouldClose())
    {
        // Update
        game.Update();

        // Draw
        BeginDrawing();
        ClearBackground(darkblue);
        game.Draw();

        EndDrawing();
    }

    CloseWindow();

    return 0;
}