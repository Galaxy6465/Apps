// source/game/point_world.h (or right inside game_scr.h for now)
#pragma once
#include <raylib.h>

struct PlayerPoint {
    Vector2 pos{400.0f, 300.0f};
    float speed = 240.0f;
    float radius = 8.0f;

    void Input() {
        // handled in Update via IsKeyDown, or put polling here
    }

    void Update(float dt) {
        Vector2 dir{0.0f, 0.0f};
        if (IsKeyDown(KEY_D) || IsKeyDown(KEY_RIGHT)) dir.x += 1.0f;
        if (IsKeyDown(KEY_A) || IsKeyDown(KEY_LEFT))  dir.x -= 1.0f;
        if (IsKeyDown(KEY_S) || IsKeyDown(KEY_DOWN))  dir.y += 1.0f;
        if (IsKeyDown(KEY_W) || IsKeyDown(KEY_UP))    dir.y -= 1.0f;

        if (dir.x != 0.0f && dir.y != 0.0f) {
            dir.x *= 0.70710678f;
            dir.y *= 0.70710678f;
        }

        pos.x += dir.x * speed * dt;
        pos.y += dir.y * speed * dt;
    }

    void Render() const {
        DrawCircleV(pos, radius, RED);
    }
};
