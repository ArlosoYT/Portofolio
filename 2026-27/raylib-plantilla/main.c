#include "raylib.h"

int main() {

    // Crear a ventá
    InitWindow(800, 600, "Shrek");
    SetTargetFPS(500000);

    int tam=1;

    // Bucle principal: repítese 60 veces por segundo
    while (!WindowShouldClose()) {

        // Todo o que se debuxe vai aquí dentro
        int yt=1000;
        if(tam==1)
        {
            for(int i=1;i<yt;i++)
            {
                tam=tam+1;
                BeginDrawing();
                ClearBackground(BLACK);
                DrawText("Hi", 300, 280, tam, BLUE);
                EndDrawing();
            }
        }

        if(tam==yt)
        {
            for(int i=1;i<yt;i++)
            {
                tam=tam-1;
                BeginDrawing();
                ClearBackground(BLACK);
                DrawText("Hi", 300, 280, tam, BLUE);
                EndDrawing();
            }
        }
        yt=yt-50;
    }

    // Pechar a ventá ao saír
    CloseWindow();

    return 0;
}
