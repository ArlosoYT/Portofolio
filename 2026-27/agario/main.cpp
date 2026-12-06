#include "raylib.h"
#include "math.h"

float radio=30;
float velocidad=0.08;
Color color=GREEN;
Vector2 posicionCirculo={500,500};
bool end=true;
bool win=false;

Color colores[]={BLACK,BLUE,GREEN,RED,PINK,MAROON};
int randomcolor;

Vector2 comidaCercana;
bool persiguiendoComida;
int numeroComidaPerseguida;

struct comida
{
    int radioC;
    Vector2 posC;
    Color colorC;
    bool comidaPasivaAgresiva;
};

const int nFood=25;

comida comidas[nFood];

struct Enemigo
{
    int radioE;
    Vector2 posE;
    Color colorE;
    bool enemigoPasivoAgresivo;
};

Enemigo enemigo;

int main()
{
    InitWindow(1000,1000,"Agar.oi");
    SetTargetFPS(60);

    for(int i=0;i<nFood;i++)
    {
        comidas[i].radioC=15;
        comidas[i].colorC=colores[GetRandomValue(0,6)];
        comidas[i].comidaPasivaAgresiva=true;
        comidas[i].posC.x=GetRandomValue(55,950);
        comidas[i].posC.y=GetRandomValue(55,950);
    }

    enemigo.colorE=colores[GetRandomValue(0,6)];
    enemigo.radioE=80;
    enemigo.posE.x=0;
    enemigo.posE.y=0;
    enemigo.enemigoPasivoAgresivo=true;

    while (!WindowShouldClose())
    {
        Vector2 raton=GetMousePosition();

        BeginDrawing();

        if(end==true)
        {
        posicionCirculo.x += (raton.x - posicionCirculo.x) * velocidad;
        posicionCirculo.y += (raton.y - posicionCirculo.y) * velocidad;

        if(abs(posicionCirculo.x - enemigo.posE.x)<(300+enemigo.radioE) && abs(posicionCirculo.y - enemigo.posE.y)<(300+enemigo.radioE))
        {  
        if(radio<enemigo.radioE)
        {
        enemigo.posE.x += (raton.x - enemigo.posE.x) * 0.02;
        enemigo.posE.y += (raton.y - enemigo.posE.y) * 0.02;
        }
        else
        {
        if(enemigo.posE.x>0 && enemigo.posE.x<970)
        {
            enemigo.posE.x -= (raton.x - enemigo.posE.x) * 0.02;
        }
        if(enemigo.posE.y>0 && enemigo.posE.y<970)
        {
            enemigo.posE.y -= (raton.y - enemigo.posE.y) * 0.02;
        }
        }
        }
        else
        {
            if(persiguiendoComida==false)
            {
                comidaCercana.x=1000;
                comidaCercana.y=1000;
                for(int i=0;i<nFood;i++)
                {
                if(abs(enemigo.posE.x-comidas[i].posC.x)<comidaCercana.x && abs(enemigo.posE.y-comidas[i].posC.y)<comidaCercana.y)
                {
                    comidaCercana.x=comidas[i].posC.x;
                    comidaCercana.y=comidas[i].posC.y;
                    numeroComidaPerseguida=i;
                }
                }
            }
            persiguiendoComida=true;
            enemigo.posE.x += (comidaCercana.x - enemigo.posE.x) * 0.02;
            enemigo.posE.y += (comidaCercana.y - enemigo.posE.y) * 0.02;
            if(comidas[numeroComidaPerseguida].posC.x!=comidaCercana.x)
            {
                persiguiendoComida=false;
            }
        }
        
        ClearBackground(WHITE);

        DrawCircle(posicionCirculo.x,posicionCirculo.y,radio,color);
        
       for(int i=0;i<nFood;i++)
        {
        if(comidas[i].comidaPasivaAgresiva==true && (CheckCollisionCircles(posicionCirculo,radio,comidas[i].posC,comidas[i].radioC) || CheckCollisionCircles(enemigo.posE,enemigo.radioE,comidas[i].posC,comidas[i].radioC)))
        {
            comidas[i].comidaPasivaAgresiva=false;
            if(CheckCollisionCircles(posicionCirculo,radio,comidas[i].posC,comidas[i].radioC))
            {
                radio+=1;
            }
            else
            {
                enemigo.radioE+=1;
                persiguiendoComida=false;
            }
            while(CheckCollisionCircles(posicionCirculo,radio,comidas[i].posC,comidas[i].radioC) || CheckCollisionCircles(enemigo.posE,enemigo.radioE,comidas[i].posC,comidas[i].radioC))
            {
            comidas[i].posC.x=GetRandomValue(55,950);
            comidas[i].posC.y=GetRandomValue(55,950);
            }
            comidas[i].comidaPasivaAgresiva=true;
        }


        if(CheckCollisionCircles(posicionCirculo,radio,enemigo.posE,enemigo.radioE) && enemigo.enemigoPasivoAgresivo==true)
        {
            if(radio>enemigo.radioE)
            {
                enemigo.enemigoPasivoAgresivo=false;
                radio=radio+enemigo.radioE;
                end=false;
                enemigo.colorE=WHITE;
                win=true;
            }
            else
            {
                end=false;
                color=WHITE;
            }
        }

        if(comidas[i].comidaPasivaAgresiva==true)
        {
            DrawCircle(comidas[i].posC.x,comidas[i].posC.y,comidas[i].radioC,comidas[i].colorC);
        }

        if(enemigo.enemigoPasivoAgresivo==true)
        {
            DrawCircle(enemigo.posE.x,enemigo.posE.y,enemigo.radioE,enemigo.colorE);
        }
        }
    }
    else
        {
        if(win==true)
        {
        ClearBackground(WHITE);
        for(int i=0;i<nFood;i++)
        {
            DrawCircle(comidas[i].posC.x,comidas[i].posC.y,comidas[i].radioC,comidas[i].colorC);
            DrawCircle(enemigo.posE.x,enemigo.posE.y,enemigo.radioE,enemigo.colorE);
        }

        DrawCircle(posicionCirculo.x,posicionCirculo.y,radio,color);
        DrawText("YOU WIN",400,500,80,BLUE);
        }
        else
            {
            ClearBackground(WHITE);

            DrawCircle(posicionCirculo.x,posicionCirculo.y,radio,color);

                for(int i=0;i<nFood;i++)
                {
                DrawCircle(comidas[i].posC.x,comidas[i].posC.y,comidas[i].radioC,comidas[i].colorC);
                DrawCircle(enemigo.posE.x,enemigo.posE.y,enemigo.radioE,enemigo.colorE);
                }

            DrawText("YOU LOSE",400,500,80,RED);
            }
    }
    EndDrawing();
    }
    
    CloseWindow();
    }