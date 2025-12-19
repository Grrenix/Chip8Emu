#pragma once

#include <memory>

// Forward-declare SDL types (opaque structs)
struct SDL_Window;
struct SDL_Renderer;
struct SDL_Texture;
struct SDL_Surface;

// Forward-declare SDL destroy functions
extern "C"
{
    void SDL_DestroyWindow(SDL_Window *);
    void SDL_DestroyRenderer(SDL_Renderer *);
    void SDL_DestroyTexture(SDL_Texture *);
    void SDL_FreeSurface(SDL_Surface *);
}

// Generic deleter
template <typename T, auto DestroyFn>
struct SdlDeleter
{
    void operator()(T *obj) const noexcept
    {
        if (obj)
        {
            DestroyFn(obj);
        }
    }
};

// Convenient aliases
using SdlWindowUniquePtr = std::unique_ptr<SDL_Window,
                                           SdlDeleter<SDL_Window, SDL_DestroyWindow>>;

using SdlRendererUniquePtr = std::unique_ptr<SDL_Renderer,
                                             SdlDeleter<SDL_Renderer, SDL_DestroyRenderer>>;

using SdlTextureUniquePtr = std::unique_ptr<SDL_Texture,
                                            SdlDeleter<SDL_Texture, SDL_DestroyTexture>>;

using SdlSurfaceUniquePtr = std::unique_ptr<SDL_Surface,
                                            SdlDeleter<SDL_Surface, SDL_FreeSurface>>;
