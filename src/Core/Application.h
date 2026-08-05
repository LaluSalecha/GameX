#pragma once

#include "Core/Window.h"

class Application
{
public:
    Application();
    ~Application();

    bool Initialize();
    void Run();
    void Shutdown();

private:
    void ProcessEvents();
    void Update(float deltaTime);
    void Remder();

    bool m_running;
    Window m_window;
};
