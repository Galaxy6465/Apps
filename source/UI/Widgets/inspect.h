#pragma once

#include "global.h"
#include<raylib.h>

class Inspect {
public:
    Inspect() {}

    void Input()
    {
        Vector2 mouse = GetMousePosition();
        if(CheckCollisionPointCircle(mouse, {5,5}, 5) && IsMouseButtonPressed(MOUSE_LEFT_BUTTON))
        {
            enabled = !enabled;
        }
    }

    void Update()
    {

    }

    void Render()
    {
        DrawCircle(5, 5, 5, RED);
        if(enabled)
        {
            DrawRectangleRec(rect, BLUE);
            DrawText(TextFormat("Current Screen : %s", ctx.currentScreen.c_str()), 10, 10, 20, BLACK);
        }
    }

private:
    Rectangle rect;
    bool enabled = true;
};