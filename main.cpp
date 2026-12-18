#include <iostream>
#include<memory>

#include "app.h"

int main()
{
    auto app = std::make_unique<Application>();
    app->Init();
    app->Run();
    return 0;
}
