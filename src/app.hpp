
#include <memory>
#include <string_view>
#include "util/sdl_utils.hpp"

class App
{
public:
    App(std::string_view Title);

    void Run();

private:
    SdlRendererUniquePtr m_Renderer;
    SdlWindowUniquePtr m_Window;

    bool m_Running = false;
};