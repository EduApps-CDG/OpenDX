// OpenDX DRI stub generator SHA-256: 4878ea14d5dc978dc88b1fa87c963cf658dca7693f923bda1d9369e8f21ff18e
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIFactory5::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory5Stub::IsCurrent(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIFactory5Stub::IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::xe::XeHpg
