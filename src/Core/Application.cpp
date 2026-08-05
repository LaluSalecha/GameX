#include "Core/Application.h"

#include <GLES3/gl3.h>
#include <SDL2/SDL.h>
#include <iostream>

Application::Application()
    : m_running(false)
{
}

Application::~Application()
{
    Shutdown();
}

bool Application::Initialize()
{
    if (!m_window.Create("Space Shooter", 1280, 720))
    {
        return false;
    }

    m_running = true;

    std::cout << "Application initialized successfully!\n";

    return true;
}

void Application::Run()
{
    SDL_Event event;

    while (m_running)
    {
        Time::Update();

        float dt = Time::GetDeltaTime();

        ProcessEvents();

        Update(dt);

        Render();
    }
}

void Application::Shutdown()
{
    m_window.Destroy();
}
