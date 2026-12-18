#pragma once

#include "screen.h"
#include "global.h"
#include "UI/button.h"
#include "UI/Widgets/inspect.h"

class MainScreen : public Screen {
public:
    MainScreen(): Screen("Main") {}

    void State(std::string& scr_name) override {
        Vector2 mouse = GetMousePosition();

        if(CheckCollisionPointRec(mouse, btn.GetRect()) && IsMouseButtonPressed(MOUSE_LEFT_BUTTON))
            scr_name = "Game";
    }

    void Input() override
    {
    }

    void Update() override
    {
        
    }

    void Render() override
    {
        DrawTexturePro(sprite, Rectangle{0, 0, (float)sprite.width, (float)sprite.height}, Rectangle{0, 0, ctx.width, ctx.height}, {0.0f, 0.0f}, 0.0f, Color{255, 255, 255, 150});
        DrawTexturePro(btn2, Rectangle{0, 0, (float)btn2.width, (float)btn2.height}, Rectangle{0, 0, 400, 100}, {0.0f, 0.0f}, 0.0f, WHITE);
        btn.Render();
        DrawText("This is Main Screen.\n", ctx.width/2, ctx.height/2, 20, BLACK);
    }
public:
    Button btn{{200, 300}, "Round", ORANGE, RED};
    Texture2D sprite = LoadTexture("resources/sakura_bg.png");
    Texture2D btn2 = LoadTexture("resources/button1.png");
};