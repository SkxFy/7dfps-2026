#include "raylib.h"
#include "rcamera.h"

int main(void) {
    const int screenWidth = 800;
    const int screenHeight = 450;


    InitWindow(screenWidth, screenHeight, "7dfps-2026");

    Camera camera = { 0 };
    camera.position = (Vector3){10.f, 10.f, 10.f};
    camera.target = (Vector3){0.f, 0.f, 0.f};
    camera.up = (Vector3){0.f, 1.f, 0.f};
    camera.fovy = 45.f;
    camera.projection = CAMERA_PERSPECTIVE;

    Vector3 cubePos = {0.f, 0.f, 0.f};

    DisableCursor();
    SetTargetFPS(60);

    while(!WindowShouldClose()) 
    {
        UpdateCamera(&camera, CAMERA_FREE);  
        
        BeginDrawing();
            ClearBackground(RAYWHITE);
            BeginMode3D(camera);
                DrawCube(cubePos, 2.f, 2.f, 2.f, RED);
            EndMode3D();
        EndDrawing();
    }

    CloseWindow();
    return 0;
}
