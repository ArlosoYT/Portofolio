#include "raylib.h"

int main() {
    // Crear a ventá
    InitWindow(1000, 1000, "MovObj");
    SetTargetFPS(60);

    int x=550;

    Texture2D destroyer= LoadTexture("nave.png");

    // Bucle principal: repítese 60 veces por segundo
    while (!WindowShouldClose()) {

        if(IsKeyDown(KEY_LEFT))
        {
            if(x> destroyer.width/2)
            {
                x=x-3;
            }
            
        }

        if(IsKeyDown(KEY_RIGHT))
        {
            if(x<1000 - destroyer.width/2)
            {
                x=x+3;
            }
        }

        // Todo o que se debuxe vai aquí dentro
        BeginDrawing();
            ClearBackground(BLACK);
            DrawTexture(destroyer,x - destroyer.width/2,700 - destroyer.height,WHITE);
        EndDrawing();

    }

    // Pechar a ventá ao saír
    CloseWindow();

    return 0;
}
