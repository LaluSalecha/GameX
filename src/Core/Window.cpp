#include "Core/Window.h"

#include <iostream>

Window::Window()
    : m_window(nullptr),
      m_glContext(nullptr)
{
}

Window::~Window()
{
    Destroy();
}

bool Window::Create(const char* title, int width, int height)
{
    // Initialize SDL
    if (SDL_Init(SDL_INIT_VIDEO) != 0)
    {
        std::cerr << "SDL_Init failed: " << SDL_GetError() << '\n';
        return false;
    }

    // Tell SDL we want an OpenGL ES 3.0 context
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_PROFILE_MASK,
                        SDL_GL_CONTEXT_PROFILE_ES);

    SDL_GL_SetAttribute(SDL_GL_CONTEXT_MAJOR_VERSION, 3);
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_MINOR_VERSION, 0);

    // Double buffering
    SDL_GL_SetAttribute(SDL_GL_DOUBLEBUFFER, 1);

    // Create the window
    m_window = SDL_CreateWindow(
        title,
        SDL_WINDOWPOS_CENTERED,
        SDL_WINDOWPOS_CENTERED,
        width,
        height,
        SDL_WINDOW_OPENGL | SDL_WINDOW_SHOWN
    );

    if (!m_window)
    {
        std::cerr << "Window creation failed: "
                  << SDL_GetError() << '\n';

        SDL_Quit();
        return false;
    }

    // Create OpenGL context
    m_glContext = SDL_GL_CreateContext(m_window);

    if (!m_glContext)
    {
        std::cerr << "OpenGL context creation failed: "
                  << SDL_GetError() << '\n';

        SDL_DestroyWindow(m_window);
        SDL_Quit();

        return false;
    }

    SDL_GL_SetSwapInterval(1);

    return true;
}

void Window::Destroy()
{
    if (m_glContext)
    {
        SDL_GL_DeleteContext(m_glContext);
        m_glContext = nullptr;
    }

    if (m_window)
    {
        SDL_DestroyWindow(m_window);
        m_window = nullptr;
    }

    SDL_Quit();
}

void Window::SwapBuffers()
{
    SDL_GL_SwapWindow(m_window);
}

SDL_Window* Window::GetSDLWindow() const
{
    return m_window;
}

SDL_GLContext Window::GetGLContext() const
{
    return m_glContext;
}
