#pragma once

#include "screen.h"
#include "UI/box.h"
#include "UI/button.h"
#include "global.h"
#include "game/point_world.h"

#include <raylib.h>

class GameScreen : public Screen {
public:
    GameScreen() : Screen("Game") {}

    void State(std::string& scr_name) {
        Vector2 mouse = GetMousePosition();
        if(CheckCollisionPointRec(mouse, btn.GetRect()) && IsMouseButtonPressed(MOUSE_LEFT_BUTTON)) { scr_name = "Main"; }
    }
    void Input() override{}
    void Update() override{
        player.Update(GetFrameTime());
    }
    void Render() override
    {
        DrawText("This is Game Screen.\n", ctx.width/2, ctx.height/2, 20, BLACK);
        box.Draw();
        btn.Render();
        player.Render();
        
    }
private:
    DialogueBox box{Rectangle{0, ctx.height-100, ctx.width, 100}, ORANGE, RED};
    RoundButton btn{{300, 300}, "Round", ORANGE, RED};
    PlayerPoint player;
};