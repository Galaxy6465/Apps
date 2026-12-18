#pragma once

#include <string>

struct AppContext {
    float width, height;
    std::string currentScreen;
    std::string lastScreen;
};

inline AppContext ctx{1000, 900, "Main", "Main"};