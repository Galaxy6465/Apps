#pragma once

#include "screen.h"
#include "global.h"
#include <raylib.h>

class EntryScreen : public Screen {
public:
    EntryScreen() : Screen("Entry") {}

    void State(std::string& scr_name) override
    {

    } 

    void Input() override 
    {

    }
    
    void Update() override
    {

    }

    void Render()
    {
        DrawText(scr_name.c_str(), ctx.width/2, ctx.height/2, 20, BLACK);
    }

private:

};