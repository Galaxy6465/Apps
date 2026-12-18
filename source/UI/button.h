#pragma once

#include<string>

#include <raylib.h>

class Button {
public:
    Button(Vector2 pos, std::string name, Color color, Color borderColor, int borderWidth = 2, int margin = 5):
        name(name), color(color), borderColor(borderColor), borderWidth(borderWidth)
    {
        float font_size = 20;
        name_size = MeasureText(name.c_str(), 20);
        rect = {pos.x, pos.y, name_size + 2*margin, font_size + 2*margin};
        borderRect = rect;
    }

    Rectangle GetRect() { return rect; }

    virtual void Render()
    {
        DrawRectangleRec(rect, color);
        DrawRectangleLinesEx(borderRect, borderWidth, borderColor);
        DrawText(name.c_str(), rect.x, rect.y + 10, 20, BLACK);
    }

protected:
    std::string name;
    float name_size;

    Rectangle rect;
    Rectangle borderRect;

    Color color;
    Color borderColor;
    int borderWidth;
};

class RoundButton : public Button {
public:
    using Button::Button;

    void Render() override
    {
        DrawRectangleRounded(rect, 0.25, 10, color);
        DrawRectangleRoundedLinesEx(borderRect, 0.25, 10, borderWidth, borderColor);
        DrawText(name.c_str(), rect.x, rect.y + 10, 20, BLACK);
    }
};