// OpenDX DRI stub generator SHA-256: 250350220173fbce481fc955f7323db3eea735bd882c65984191fc75d415a2e9
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGIFactory5::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory5Stub::IsCurrent(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGIFactory5Stub::IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::xe::XeLpg
