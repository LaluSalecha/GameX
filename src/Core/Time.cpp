#include "Core/Time.h"

#include <SDL2/SDL.h>

float Time::s_deltaTime = 0.0f;
Uint64 Time::s_lastCounter = 0;

void Time::Update()
{
    Uint64 currentCounter = SDL_GetPerformanceCounter();

    if (s_lastCounter == 0)
    {
        s_lastCounter = currentCounter;
        return;
    }

    Uint64 frequency = SDL_GetPerformanceFrequency();

    s_deltaTime =
        static_cast<float>(currentCounter - s_lastCounter)
        / static_cast<float>(frequency);

    s_lastCounter = currentCounter;
}

float Time::GetDeltaTime()
{
    return s_deltaTime;
}
