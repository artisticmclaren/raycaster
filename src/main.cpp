#include <raylib.h>
#include <stdio.h>
#include <iostream>

#include <wall.cpp>
#include <ray.cpp>

Wall wall({1000,300},{100,600});
Raycast ray(0,0,90);

int main() {

    InitWindow(1280,720,"raycaster");
    SetTargetFPS(60);

    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(BLACK);

        DrawText(TextFormat("FPS: %d", GetFPS()),0,0,16,WHITE);
        wall.draw();
        ray.stepRay();
        ray.draw();
        
        EndDrawing();
    }

    CloseWindow();

    return 0;
}