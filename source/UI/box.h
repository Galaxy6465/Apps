#pragma once

#include <raylib.h>

class DialogueBox {
public:
    DialogueBox(Rectangle rect, Color color, Color border_col, int margin = 20):
        rect(rect), color(color),
        borderColor(border_col)
    {
        this->rect = {rect.x + margin, rect.y + margin, rect.width - 2*margin, rect.height - 2*margin};
    }

    Rectangle GetRect() { return rect; }

    void Draw()
    {
        DrawRectangleRounded(rect, 0.25, 10, color);
        DrawRectangleRoundedLinesEx(rect, 0.25, 10, padding, borderColor);
    }
private:
    int padding{2}, margin{20};
    Color color;
    Rectangle rect;
    Color borderColor;
};