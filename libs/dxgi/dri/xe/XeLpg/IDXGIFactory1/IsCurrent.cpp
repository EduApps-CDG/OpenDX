// OpenDX DRI stub generator SHA-256: 98aa6ee2c1daa987b95047448a55b77f3d0bac5ce050516060386792378456d4
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGIFactory1::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory1Stub::IsCurrent(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGIFactory1Stub::IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::xe::XeLpg
