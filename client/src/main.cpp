#include "raylib.h"
#include "infrastructure/GraphicsService/GraphicsService.hpp"
#include "infrastructure/KeyRegService/KeyRegService.hpp"
#include "presentation/UIController/UIController.hpp"
int main() {
    InitWindow(GetScreenWidth(), GetScreenHeight(), "M4TCHBOX");
    //ToggleFullscreen();
    SetTargetFPS(60);  


    UIController UI;
    UI.setCurrentState(GameState::TextMode);

    std::map<int, size_t> keyLastPressed;
    size_t frameCount = 0;

    while (!WindowShouldClose()) {
        UI.handleInput(frameCount);
        frameCount++;
        
        BeginDrawing();
        ClearBackground(BLACK);
        EndDrawing();
    }

    // 4. Clean up
    CloseWindow();
    return 0;
}
