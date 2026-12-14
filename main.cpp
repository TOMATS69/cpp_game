#include "vendor/raylib/raylib.h"
#include "player.hpp"

int main()
{
    InitWindow(960, 600, "MyGame");
    SetTargetFPS(60);
    Player player(480.0f,300.0f);
    player.SetSpeed(240.0f);
    player.LoadSprite("assets/homeless.png");

    while (!WindowShouldClose())
    {
        player.Update(GetFrameTime());
        BeginDrawing();
        ClearBackground(Color{24, 28, 38, 255});
        player.Draw();
    
        EndDrawing();
    }


    CloseWindow();
    return 0;
};
