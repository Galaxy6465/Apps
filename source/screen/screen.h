#pragma once

#include <string>
#include <iostream>

class Screen {
public:
    Screen(std::string name = "Screen"): scr_name(name) {}
    virtual ~Screen() = default;

    virtual void State(std::string& currentScr) = 0;

    virtual void Input() = 0;
    virtual void Update() = 0;
    virtual void Render() = 0;

    const std::string GetName() { return scr_name; }

protected:
    std::string scr_name;
};