#pragma once

#include <SDL2/SDL.h>

class Window
{
public:
    Window();
    ~Window();

    bool Create(const char* title, int width, int height);
    void Destroy();

    void SwapBuffers();

    SDL_Window* GetSDLWindow() const;
    SDL_GLContext GetGLContext() const;

private:
    SDL_Window* m_window;
    SDL_GLContext m_glContext;
};
