// OpenDX DRI stub generator SHA-256: 7c5eac8658e62b6645323e372c7d21451f5037a2d21c931c8278299875fe802c
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIFactory1::EnumAdapters1 to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::EnumAdapters1(::IDXGIFactory1& receiver, unsigned int stubArg0, IDXGIAdapter1 ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIFactory1Stub::EnumAdapters1(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::Xe2
