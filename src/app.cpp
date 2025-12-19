#include "app.hpp"

#include <SDL.h>

#include <stdexcept>

App::App(std::string_view title)
    : m_Window(
          SDL_CreateWindow(
              title.data(),
              SDL_WINDOWPOS_UNDEFINED,
              SDL_WINDOWPOS_UNDEFINED,
              640,
              480,
              SDL_WINDOW_SHOWN))
{
    if (!m_Window)
    {
        throw std::runtime_error(SDL_GetError());
    }

    m_Renderer.reset(SDL_CreateRenderer(m_Window.get(), -1, SDL_RENDERER_ACCELERATED));

    if (!m_Renderer)
    {
        throw std::runtime_error(SDL_GetError());
    }
}

void App::Run()
{
    m_Running = true;

    SDL_SetRenderDrawColor(m_Renderer.get(), 41, 38, 60, 255);

    while (m_Running)
    {
        SDL_Event event;
        while (SDL_PollEvent(&event))
        {
            switch (event.type)
            {
            case SDL_QUIT:
                m_Running = false;
                break;
            default:
                break;
            }
        }
        SDL_RenderClear(m_Renderer.get());
        // draw pixels as SDL_Rect or using textures
        SDL_RenderPresent(m_Renderer.get());
    }
}
