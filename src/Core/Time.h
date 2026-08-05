#pragma once

#include <SDL2/SDL.h>

class Time
{
public:
    static void Update();

    static float GetDeltaTime();

private:
    static float s_deltaTime;
    static Uint64 s_lastCounter;
};
