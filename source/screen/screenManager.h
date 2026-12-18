#pragma once

#include <memory>
#include <vector>
#include <functional>

#include "screen.h"
#include "main_scr.h"
#include "game_scr.h"
#include "global.h"

class ScreenManager {
public:
    void AddScreen()
    {
        screens.push_back(std::make_unique<MainScreen>());
        screens.push_back(std::make_unique<GameScreen>());
    }

    void ScreenState()
    {
        for(int i = 0; i < screens.size(); i++) {
            if(screens[i]->GetName() == ctx.currentScreen)
                screens[i]->State(ctx.currentScreen);
            if(ctx.currentScreen != ctx.lastScreen) {
                std::cout << "Screen changed from : " << ctx.lastScreen << " -> " << ctx.currentScreen << '\n';
                ctx.lastScreen = ctx.currentScreen;
            }
        }
    }

    void Input() {
        for(int i = 0; i < screens.size(); i++) {
            if(screens[i]->GetName() == ctx.currentScreen)
                screens[i]->Update();
        }
    }

    void Update() {
        for(int i = 0; i < screens.size(); i++) {
            if(screens[i]->GetName() == ctx.currentScreen)
                screens[i]->Update();
        }
    }

    void Render() {
        for(int i = 0; i < screens.size(); i++) {
            if(screens[i]->GetName() == ctx.currentScreen)
                screens[i]->Render();
        }
    }

private:
    std::vector<std::unique_ptr<Screen>> screens;
};