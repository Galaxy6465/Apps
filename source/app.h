#pragma once

#include <raylib.h>

#include "UI/box.h"
#include "screen/screenManager.h"
#include "global.h"
#include "UI/Widgets/inspect.h"


class Application {
public:
    Application() {}

    void Init()
    {
        InitWindow(ctx.width, ctx.height, "UiCreator");
        SetTargetFPS(60);

        screenManager = std::make_unique<ScreenManager>();
        screenManager->AddScreen();
    }

    void Run()
    {
        while (!WindowShouldClose()) {
            screenManager->ScreenState();
            Inputs();
            Update();
            
            BeginDrawing();
            ClearBackground(RAYWHITE);
            
            Render();

            EndDrawing();
        }
        CloseWindow();
    }

private:
    void Inputs()
    {
        inspector.Input();
        if(IsKeyPressed(KEY_ESCAPE)) { CloseWindow(); }
        screenManager->Input();
    }

    void Update() {
        inspector.Render();
        screenManager->Update();
    }
    
    void Render() {
        screenManager->Render();
        inspector.Render();
    }
private:
    std::unique_ptr<ScreenManager> screenManager;
    Inspect inspector;
};