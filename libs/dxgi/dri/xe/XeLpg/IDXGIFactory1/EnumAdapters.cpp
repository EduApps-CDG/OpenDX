// OpenDX DRI stub generator SHA-256: c47f8f5e48ad3aecac401ee2670a7cdd1c2247e2e6e5dd08c5ed2f3a6133d018
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGIFactory1::EnumAdapters to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::EnumAdapters(::IDXGIFactory1& receiver, unsigned int stubArg0, IDXGIAdapter ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGIFactory1Stub::EnumAdapters(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::XeLpg
