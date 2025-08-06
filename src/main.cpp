#include "Constants.h"
#include "Game.h"
#include <raylib.h>

int main()
{
    InitWindow(Constants::screenW, Constants::screenH, Constants::title.data());

    SetTargetFPS(Constants::targetFPS);


    Game game{};

    while (!WindowShouldClose())
    {
        /*
         * GameInit(); (based on some condition)
         * GameUpdate();
         * GameDraw();
         */

        if (Game::gameOver == game.getCurrentState())
            game.init();

        game.update();
        game.draw();
    }

    CloseWindow();

    return 0;
}
